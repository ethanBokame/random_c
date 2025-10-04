#include <stdio.h>   // Pour printf
#include <time.h>    // Pour manipuler l'heure

int main() 
{
    int nombre_1 = 1;     // Variable qui vaut 1
    int nombre_2 = 6;     // Variable qui vaut 6
    int random;      // Déclarée mais jamais utilisée
    time_t temps;    // Stocke le temps brut (secondes depuis 1970)
    struct tm *heure; // Pointeur vers une structure qui contient l'heure locale
    
    temps = time(NULL);         // Récupère l'heure actuelle (en secondes depuis 1970)
    heure = localtime(&temps);  // Convertit en heure locale (heures, minutes, secondes...)
    
    int temps_seconde = heure->tm_sec; // On récupère juste les secondes (0 à 59)
    
    while (1) // Boucle infinie
    { 
        temps_seconde -= nombre_2;  // On enlève 6 aux secondes
        
        // Quand temps_seconde devient <= 6
        if (nombre_2 >= temps_seconde)
        {
            if (temps_seconde < 0) // Si négatif
            {
                printf("%d", -1 * temps_seconde); // Affiche la valeur positive
                break;
            }
            else if (temps_seconde == 0) // Si égal à 0
            {
                printf("%d", nombre_2 - nombre_1); // Affiche 5
                break;
            }
            else // Si entre 1 et 6
            {
                printf("%d", temps_seconde); // Affiche directement la valeur
                break;
            }
        }
    }
    return 0;
}
