# Projet de shoot_emup (ThoAle)

pour le projet on nous a demander de faire un moteur et un jeu avec ce moteur 

***explication bref du moteur***

nous avons un moduleManger qui gere l'ensemble des modules.
dans ces modules on a un sceneModule qui gere toutes les scene du jeu.
dans une on peut placer des gameObjects qui auront des component.
Ces components nous permettrons de faire des choses particulières avec eux comme les faire deplace ou creer d'autre gameObjects

***puis le jeu***

nous avons fait 3 ennemie qui sont différent pas que en apparence mais aussi en statistique et leur comportement:
- Ennemie 1 : 15dmg, 30Hp,  speed 40 il avance que tous droit tire une balle vers le bas
- Ennemie 2: 12dmg, 45Hp, speed 30 il modifie sa trajectoire tire 1 balle
- Ennemie 3: 20dmg, 15Hp, speed 55, il est comme Ennemie 1 mais il tire 3 balle devant lui
- et enfin le Boss: 25dmg, 999.99999999999Hp speed 50 il y a 2 phase il déplace de manière semi aléatoire.
A la phase 2 son paterne d'attaque change et une nouvelle attaque.
