# processus

	- ***Un processus est un **programme** en cours d'exécution***
	- un programme est un fichier sur le disque qui ne fait rien tout seul
	- "le processus" c'est ce programme une fois lancé
	- **le noyau** lui donne de la *mémoire* des **fds**, un **identifiant** puis le CPU exec

- *vu qu'un processus est un prog en train d être exec il peut y avoir plusieurs processus en même temps qui utilise le même programme.*
- programme : recette de cuisine
- processus : un cuisinier en **train** de cuisiner

# composition d'un processu ;

## Pour chaque processus le noyau maintient ;

- **PID** : numéro unique d'indnetification
- **Mémoire** : son code, ses variables, sa pile (stack), son tas (heap)
- **Tables des fds** : stdin, stdout, stderr ainsi que tout les fichiers/pipes ouverts
- **Environnement** : les variables d'environement (PATH, HOME  ... )
- **Répertoire courant** : le cwd
- **Etat d'exécution** : où il en est dans le code (compteur d'instruction)

- (d'ailleur c'est tout ce que fork copie pour crée ***l'enfant***)


