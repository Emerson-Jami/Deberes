#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>


void leerCadena(char *cadena, int longitud) {
    fflush(stdin); 
    fgets(cadena, longitud, stdin);
    cadena[strcspn(cadena, "\n")] = 0; 
}

int main() {
    int opcion;
    char cad1[100], cad2[100];
    char *p1, *p2;

    do {
        printf("\n==================================================\n");
        printf("   MENU: CADENAS NORMALES Y PUNTEROS   \n");
        printf("==================================================\n");
        printf("--- USO DE LIBRERIA <string.h> ---\n");
        printf(" 1. Longitud de una cadena (strlen)\n");
        printf(" 2. Comparar dos cadenas (strcmp)\n");
        printf(" 3. Copiar una cadena en otra (strcpy)\n");
        printf(" 4. Concatenar dos cadenas (strcat)\n");
        printf(" 5. Buscar un caracter en cadena (strchr)\n");
        printf("--- USO ESTRICTO DE PUNTEROS ---\n");
        printf(" 6. Longitud de cadena con punteros\n");
        printf(" 7. Comparar cadenas con punteros\n");
        printf(" 8. Copiar cadenas con punteros\n");
        printf(" 9. Contar vocales con punteros\n");
        printf("10. Invertir cadena con punteros\n");
        printf("11. Salir\n");
        printf("==================================================\n");
        printf("Elija una opcion: ");
        scanf("%d", &opcion);
        getchar(); 

        switch(opcion) {
            

            case 1:
                printf("\n[1] Ingrese una cadena: ");
                leerCadena(cad1, 100);
                printf("La longitud usando strlen es: %lu\n", strlen(cad1));
                break;

            case 2:
                printf("\n[2] Ingrese cadena 1: "); leerCadena(cad1, 100);
                printf("[2] Ingrese cadena 2: "); leerCadena(cad2, 100);
                if (strcmp(cad1, cad2) == 0)
                    printf("Las cadenas son exactamente iguales.\n");
                else
                    printf("Las cadenas son diferentes.\n");
                break;

            case 3:
                printf("\n[3] Ingrese cadena origen: "); leerCadena(cad1, 100);
                strcpy(cad2, cad1);
                printf("Cadena destino (copiada con strcpy): %s\n", cad2);
                break;

            case 4:
                printf("\n[4] Ingrese primera parte: "); leerCadena(cad1, 50);
                printf("[4] Ingrese segunda parte: "); leerCadena(cad2, 50);
                strcat(cad1, cad2);
                printf("Cadenas concatenadas con strcat: %s\n", cad1);
                break;

            case 5:{
				break;
                printf("\n[5] Ingrese una cadena: "); leerCadena(cad1, 100);
                printf("Ingrese el caracter a buscar: ");
                char buscar = getchar();
                if (strchr(cad1, buscar))
                    printf("El caracter '%c' SI esta en la cadena.\n", buscar);
                else
                    printf("El caracter '%c' NO fue encontrado.\n", buscar);
                break;
           	}
            case 6: 
			{
                printf("\n[6] Ingrese una cadena: "); leerCadena(cad1, 100);
                p1 = cad1;
                int cont = 0;
                while (*p1 != '\0') {
                    cont++;
                    p1++;
                }
                printf("La longitud usando punteros es: %d\n", cont);
                break;
            }

            case 7: {
                printf("\n[7] Ingrese cadena 1: "); leerCadena(cad1, 100);
                printf("[7] Ingrese cadena 2: "); leerCadena(cad2, 100);
                p1 = cad1; p2 = cad2;
                int iguales = 1;
                while (*p1 != '\0' || *p2 != '\0') {
                    if (*p1 != *p2) {
                        iguales = 0;
                        break;
                    }
                    p1++; p2++;
                }
                if (iguales) printf("Las cadenas son iguales (Punteros).\n");
                else printf("Las cadenas son distintas (Punteros).\n");
                break;
            }

            case 8: {
                printf("\n[8] Ingrese cadena a copiar: "); leerCadena(cad1, 100);
                p1 = cad1; p2 = cad2;
                
                while (*p1 != '\0') {
                    *p2 = *p1;
                    p1++; p2++;
                }
                *p2 = '\0';
                printf("Cadena copiada mediante punteros: %s\n", cad2);
                break;
            }

            case 9: {
                printf("\n[9] Ingrese una frase: "); leerCadena(cad1, 100);
                p1 = cad1;
                int vocales = 0;
                while (*p1 != '\0') {
                    char c = tolower(*p1);
                    if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') {
                        vocales++;
                    }
                    p1++;
                }
                printf("Numero de vocales encontradas: %d\n", vocales);
                break;
            }

            case 10: {
                printf("\n[10] Ingrese cadena a invertir: "); leerCadena(cad1, 100);
                p1 = cad1;
                p2 = cad1;
                
                while (*p2 != '\0') {
                    p2++;
                }
                p2--; 
                
                printf("Cadena invertida (Punteros): ");
                while (p2 >= p1) {
                    printf("%c", *p2);
                    p2--;
                }
                printf("\n");
                break;
            }

            case 11:
                printf("\nSaliendo del programa... ¡Exitos en el deber!\n");
                break;

            default:
                printf("\nOpcion no valida. Intente de nuevo.\n");
        }

    } while(opcion != 11);

    return 0;
}
