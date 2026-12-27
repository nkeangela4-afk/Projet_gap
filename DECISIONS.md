# Décisions

## Semaine 4 : format de sauvegarde

Décision : enregistrer les réservations dans un fichier texte
simple, un numéro de chambre par ligne.

Pourquoi :
- Aucune bibliothèque externe à installer.
- Le fichier est lisible et modifiable à la main.
- La relecture est simple avec ifstream et >>.
- Ça suffit pour nos données actuelles.

Limite : on ne sauvegarde que le numéro, pas le client
ni les dates. On pourra ajouter ces champs plus tard,
toujours un par ligne ou séparés par des espaces.