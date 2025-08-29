/**
* @file docu2.c
* @brief ce fichier contient la documentation sur le fonctionnalité principal
* @details On divise la finctionnaliter principal en deux
*          _coté client: collection des donnée sur le nom de culture et des moments qu'il veut cultiver et meme aussi les caracters speciques à de terre à cultiver et leur environnement.\n     .
*          _Generation de result : Donnes des cultures convenable à donnée collecté et fournir tout les informations disponible à propos de ces cultures.
*/


/**
*@fn foction verify() permet de vérifier les informations entrées par l'utilisateur.
*
*@détail, cette fonction permet de faire le vérication sur les informartions entrées par l'utilsation, en entrant leurs réponses sur les questions posés sinon elle permet de quitter le programme aussi si les nombres de tentative sont déjà dépassées.
*/

void verify();
/**
 * @fn fonction sémences() permet de regrouper tout les types de produit agricoles existant dans notre pays.

* @détail, cette permet de régrouper tout les types d'agricultures puis leurs éléments constructives et le choix que l'utilisateur avait pris par contre dans d'autres cas le programme fournit directement ce qui sont compatibles.
*/
char* semences();
/**
 * @fn fonction mois() contient les 12 mois de l'année.

* @détail, cette fonction sert à citer tout les mois d' une année et en mene temps les semences appropriées à chaque mois sinon les information sont offerts automatiquement pour chaque choix distinct.
*/
int mois();

/**
 * @fn fonction saison () permet de gérér des saisons éxistant ici à Madagascar.

*détail: cette fonction permet de traitement consernant les saisons récupérer par l'utilisateur sinon il renvoit diréctement la saison appropriée à leur récommandation.
*/
int saison();
/**
@fn fonction information() permet de récaputuler tout les informations nécessaires pour chaque démander.
*/
void information();
