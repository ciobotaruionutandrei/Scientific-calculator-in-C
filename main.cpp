#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PI 3.14159265

int main()
{
    double nr1, nr2, s, p, dif, impartire, rad, rezultat;
    char optiune;

    do
    {
        system("cls");

        printf("===== Calculator =====\n");
        printf("1.Adunare 2.Scadere 3.Inmultire 4.Impartire\n");
        printf("5.Radical 6.Sin 7.Cos 8.Tan 9.Ctg\n");
        printf("a.Abs b.Patrat c.Cub d.Ln e.Log10 0.Iesire\n");
        printf("Optiune: ");
        scanf(" %c", &optiune);

        if(optiune>='1' && optiune<='4')
        {
            printf("Introdu primul numar: ");
            scanf("%lf",&nr1);
            printf("Introdu al doilea numar: ");
            scanf("%lf",&nr2);
        }
        else if((optiune>='5' && optiune<='9') || (optiune>='a' && optiune<='e'))
        {
            printf("Introdu numarul: ");
            scanf("%lf",&nr1);
        }

        rad = nr1*PI/180.0;

        if(optiune=='1')
        {
            s = nr1 + nr2;
            printf("Rezultat: %.2lf\n", s);
        }
        else if(optiune=='2')
        {
            dif = nr1 - nr2;
            printf("Rezultat: %.2lf\n", dif);
        }
        else if(optiune=='3')
        {
            p = nr1 * nr2;
            printf("Rezultat: %.2lf\n", p);
        }
        else if(optiune=='4')
        {
            if(nr2 != 0)
            {
                impartire = nr1 / nr2;
                printf("Rezultat: %.2lf\n", impartire);
            }
            else
            {
                printf("Eroare: div0\n");
            }
        }
        else if(optiune=='5')
        {
            if(nr1 >= 0)
            {
                rad = sqrt(nr1);
                printf("Rezultat: %.2lf\n", rad);
            }
            else
            {
                printf("Eroare\n");
            }
        }
        else if(optiune=='6')
        {
            rezultat = sin(rad);
            printf("Rezultat: %.4lf\n", rezultat);
        }
        else if(optiune=='7')
        {
            rezultat = cos(rad);
            printf("Rezultat: %.4lf\n", rezultat);
        }
        else if(optiune=='8')
        {
            rezultat = tan(rad);
            printf("Rezultat: %.4lf\n", rezultat);
        }
        else if(optiune=='9')
        {
            if(fabs(tan(rad)) > 1e-10)
            {
                rezultat = 1 / tan(rad);
                printf("Rezultat: %.4lf\n", rezultat);
            }
            else
            {
                printf("Eroare\n");
            }
        }
        else if(optiune=='a')
        {
            rezultat = fabs(nr1);
            printf("Rezultat: %.2lf\n", rezultat);
        }
        else if(optiune=='b')
        {
            rezultat = pow(nr1,2);
            printf("Rezultat: %.2lf\n", rezultat);
        }
        else if(optiune=='c')
        {
            rezultat = pow(nr1,3);
            printf("Rezultat: %.2lf\n", rezultat);
        }
        else if(optiune=='d')
        {
            if(nr1 > 0)
            {
                rezultat = log(nr1);
                printf("Rezultat: %.4lf\n", rezultat);
            }
            else
            {
                printf("Eroare\n");
            }
        }
        else if(optiune=='e')
        {
            if(nr1 > 0)
            {
                rezultat = log10(nr1);
                printf("Rezultat: %.4lf\n", rezultat);
            }
            else
            {
                printf("Eroare\n");
            }
        }
        else if(optiune=='0')
        {
            printf("Iesire...\n");
        }
        else
        {
            printf("Optiune invalida\n");
        }

        if(optiune != '0')
        {
            printf("\nApasa orice tasta...");
            system("pause>nul");
        }

    } while(optiune != '0');

    return 0;
}
