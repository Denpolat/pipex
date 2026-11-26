# pipe fonction ;      ||||

	- une pipe (|) connecte la sortie standard (stdout) de la commande gauche a l'entrée stanadrd (stdin) de la commande à doite .
## exemple ;
		
			- cat f1.txt (cat écrit sont rés sur stdout) par défaut branché sur le terminal .
			
			- cat f1.txt | grep "toujours"
				
				1. cat lit le fichier et l'écrit sur stdout (l' --> contenu)
				2. le | redirige le stdout vers la pipe (pas ves le terminal)
				3. grep lit sur son stdin et lauice est branché sur le bout du lecture du pipebg
					- c est quoi le bout du lecture du pipex ?
						
						- chaque processus à sont propre stdin (fd 0), stdout (fd 1) etc.
						- un pipe n'a que deux extrémités (miskin) un  oÙ on ***écrit*** et l autre où l on ***lit***
						
						- ce qu il se passe au départ stdin de **grep**  pointe --> vers le clavier/terminal
							fd 0 (stdin grep) --> terminal
						- puis ensuite le dup2(pipe_fd[0], STDIN_FILEND) fait par le shell *on vera pour dup2 plus tard*
							fd 0 (stdin de grep)  -->  pipe_fd[0]  ***bout de lecture du pipe***
				4. grep filtre puis écrit sur son stdout --> terminal
		
## ce qu est un pipe

	- En Unix tout est accessible avec un file descriptor (fd)
	- On **lit** et **écrit** dessus avec (read, write).
	- ** Le pipe se manipule comme un fichier mais *** n est pas un fichier *** . **

	- le pipe est :
		- pas stocké sur le disque
		- est un **buffer** en mémoire du noyau
	

## écrivain --write() --> [buffer noyau] --read()--> lecteur
##			pipe_fd[1]						pipe_fd[0]

	- pipe_fd[1] == écrit
	- pipe_fd[0] == lit

## en c

	int pipe_fd[2]; --> 2 pour 0 et 1

	pipe(pipe_fd); --> le noyau crée le buffer et me donne deux fd

## le shell en back stage

	- pour cat f1.txt | grep "toujours"

		1. création d'un pipe (pipe())
		2. il lance deux processus (fork())
		3. dans le process de cat --> dup2(pipe_fd[1], STDOUT_FILENO), ce qui devait aller sur stdout va maintenant dans le pipe
		4. ""   ""   ""    "" grep --> dup2(pipe_fd[0], STDINT_FILENO), ce que va lire grep vient maintenant de stdin -> pipe
		5. chaqun fait exec sur sa commande

		processus cat : f1.txt --read--> cat --write(stdout)-
															|
													[pipe en mémoire]
															|
		proces grep :	terminal<--write(stdout)-- grep<--read(stdin)
	
	- cat et grep ne sont pas au courrant qu'il y a un |
	- cat écrit sur fd 1 comme d'hab
	- grep lit depuis fd 0 comme d'hab
	- dup2 change ce que fd0 et fd1 désigne



