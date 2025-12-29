#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int primer, intento, random, i;//Declaramos las variables a utilizar en el desarrollo de este ejercicio didactico
    srand(time(NULL));//|(Para que se genere con respecto al tiempo actual)
    random = rand() %20;//|(Para que se genere un numero entre 0 y 20)
  //printf("%d",random); Utilizamos este printf en el periodo de prueba para controlar nuestros intentos, y las salidas del programa
    printf("Ingrese un numero para apostar:");//Instruccion a seguir
    scanf("%i", &primer);//Intento
    for(i=1;i<=4;i++){//Utilizimos un for para poder limitar el numero de intentos en 5 y para que nos pida mas numeros si es que no lo adivinamos
        if(primer>random){
            printf("El numero a adivinar es menor al ingresado\n");//Pista
            printf("Ingrese otra apuesta:\n");//Instruccion a seguir
            scanf("%i", &primer);}//Intento
        else
        if(primer<random){
            printf("El numero a adivinar es mayor al ingresado\n");//Pista
            printf("Ingrese otra apuesta:\n");//Instruccion a seguir
            scanf("%i", &primer);}//Intento//Utilizamos las funciones if y elseif para que se muestre como es el numero que ingreso, con respecto al numero generado aleatoriamente
        }
        if(primer == random)//En este if contemplamos las situaciones donde el jugador acertó el numero aleatorio o se quedo sin intentos
            printf("Felicitaciones, has acertado :)!");//Mensaje de felicitacion al adivinar el numero
        else{
            printf("Te quedaste sin intentos!!\n");//Mensaje que se muestra al no adivinar el numero aleatorio en 5 intentos o menos
            printf("El numero a adivinar era: %i", random);//Mensaje que se muestra al perder, revelando el numero a adivinar
        }
    return 0;
}
