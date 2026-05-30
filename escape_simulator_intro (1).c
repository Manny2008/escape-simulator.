#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#define SLEEP(ms) Sleep(ms)
#else
#include <unistd.h>
#define SLEEP(ms) usleep(ms * 1000)
#endif

void introScene();
void prisonCell();

int main()
{
    introScene();
    prisonCell();

    return 0;
}

void introScene()
{
    printf("===========================================================\n");
    printf("                 ESCAPE SIMULATOR\n");
    printf("===========================================================\n");

    SLEEP(2000);

    printf("\nCold winds howl across the mountains...\n");
    SLEEP(2500);

    printf("\nA giant abandoned structure stands alone at the peak.\n");
    SLEEP(2500);

    printf("\nMoonlight falls upon its broken walls.\n");
    SLEEP(2500);

    printf("\n");
    printf("                    /\\\\\n");
    printf("                   /  \\\\\n");
    printf("                  /    \\\\\n");
    printf("           ^     /______\\\\\\\\      ^\n");
    printf("          / \\\\    | [] [] |     / \\\\\n");
    printf("         /   \\\\   |  __   |    /   \\\\\n");
    printf("        /     \\\\  | |  |  |   /     \\\\\n");
    printf("       /_______\\\\ |_|__|__|  /_______\\\\\\\\\n");

    SLEEP(3000);

    printf("\n               BLACKRIDGE ASYLUM\n");

    SLEEP(3000);

    printf("\nThunder rumbles in the distance...\n");
    SLEEP(2000);

    printf("\nRain begins to fall.\n");
    SLEEP(2000);

    printf("\nA rusty gate creaks open slowly...\n");
    SLEEP(3000);

    printf("\nThe camera moves deeper into the building...\n");
    SLEEP(3000);

    printf("\nDark hallways stretch endlessly ahead.\n");
    SLEEP(2500);

    printf("\nWater drips from the ceiling.\n");
    SLEEP(2500);

    printf("\nA distant scream echoes through the asylum.\n");
    SLEEP(3000);

    printf("\nThe view stops before a dark prison cell...\n");
    SLEEP(3000);
}

void prisonCell()
{
    int choice;

    printf("\n\nDrip...\n");
    SLEEP(1500);

    printf("\nDrip...\n");
    SLEEP(1500);

    printf("\nYour eyes slowly open.\n");
    SLEEP(2500);

    printf("\nA dim red light flickers above you.\n");
    SLEEP(2500);

    printf("\nYour head throbs with pain.\n");
    SLEEP(2500);

    printf("\nCold metal bars stand before you.\n");
    SLEEP(2500);

    printf("\n===========================================================\n");
    printf("                     PRISON CELL\n");
    printf("===========================================================\n");

    printf("\n1. Look Around\n");
    printf("2. Check Door\n");
    printf("3. Search Bed\n");
    printf("4. Scream For Help\n");

    printf("\nEnter Choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nThe walls are covered with scratch marks.\n");
            break;

        case 2:
            printf("\nThe cell door is locked tightly.\n");
            break;

        case 3:
            printf("\nYou found a rusty key under the bed.\n");
            break;

        case 4:
            printf("\nYour voice echoes through the darkness...\n");
            break;

        default:
            printf("\nInvalid Choice.\n");
    }
}
