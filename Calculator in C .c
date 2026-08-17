#include <stdio.h>
#define _USE_MATH_DEFINES
#include <math.h>
/*Programa que realiza las funciones de una calculadora*/

int main()
{
	double num1, num2, resultado;
	int opcion;

	printf("\t\t\t\t\t\t\t  >>>> Calculadora <<<<\n\n");

	printf("\t\t\t\t\t1. Suma                2. Resta            3.Multiplicaci%cn\n\n", 162);
	printf("\t\t\t\t\t4. Divisi%cn            5. Ra%cz Cuadrada    6. Cuadrado\n\n", 162, 161);
	printf("\t\t\t\t\t7. Cubo                8. Seno             9. Coseno\n\n");
	printf("\t\t\t\t\t10. Tangente           11. Logaritmo       12. Logaritmo natural\n\n");
	printf("\t\t\t\t\t13. Secante            14. Cosecante       15. Cotangente\n\n");
	printf("\t\t\t\t\t16. Arcseno            17. Arcoseno        18. Arctangente\n\n");
	printf("\t\t\t\t\t19. Potencia General   20. Exponencial     21. Valor Absoluto\n\n");
	printf("\t\t\t\t\t22. Residuo            23. Inverso         24. Porcentaje\n\n");
	printf("\t\t\t\t\t0. Salir del programa\n\n");
	printf("\n----------------------------------------------------------------------------------------------------------------------------------------------------\n\n");

	do
	{

		printf("\nElige una opci%cn: ", 162); //Estaba afuera del do, pero al estar adentro puedo seguir escogiendo opciones
		scanf_s("%d", &opcion);

		switch (opcion)
		{
		case 1: //Suma
			printf("\nIngrese dos n%cmeros: ", 163);
			scanf_s("%lf %lf", &num1, &num2);
			resultado = num1 + num2;
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 2: //Resta
			printf("\nIngrese dos n%cmeros: ", 163);
			scanf_s("%lf %lf", &num1, &num2);
			resultado = num1 - num2;
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 3: //Multiplicacion
			printf("\nIngrese dos n%cmeros: ", 163);
			scanf_s("%lf %lf", &num1, &num2);
			resultado = num1 * num2;
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 4: //Division
			printf("\nIngrese dos n%cmeros: ", 163);
			scanf_s("%lf %lf", &num1, &num2);
			if (num2 != 0)
			{
				resultado = num1 / num2;
				printf("\nResultado = %.2lf\n", resultado);
			}
			else
			{
				printf("No se puede dividir entre 0\n");
			}
			break;

		case 5: //Raiz Cuadrada
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (num1 >= 0)
			{
				resultado = (sqrt)(num1);
				printf("\nResultado = %.2lf\n", resultado);
			}
			else
			{
				printf("No puede calcularse raiz cuadrada a numeros negativos\n");
			}
			break;

		case 6: // Al Cuadrado
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = num1 * num1;
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 7: // Al Cubo
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = num1 * num1 * num1;
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 8: // Seno (grados)
			printf("\nIngrese un numero: ");
			scanf_s("%lf", &num1);
			resultado = sin(num1 * M_PI / 180);
			printf("\nSeno = %.4lf\n", resultado);
			break;

		case 9: // Coseno (grados)
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = cos(num1 * M_PI / 180);
			printf("\nCoseno = %.4lf\n", resultado);
			break;

		case 10: // Tangente (grados)
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = tan(num1 * M_PI / 180);
			printf("\nTangente = %.4lf\n", resultado);
			break;

		case 11: //log base 10
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (num1 > 0)
			{
				resultado = log10(num1);
				printf("\nLogaritmo = %.4lf\n", resultado);
			}
			else
			{
				printf("Logaritmo aplica solo para n%cmeros positivos", 250);
			}
			break;

		case 12: //log natural
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (num1 > 0)
			{
				resultado = log(num1);
				printf("\nLogaritmo natural = %.4lf\n", resultado);
			}
			else
			{
				printf("Logaritmo aplica solo para n%cmeros positivos", 250);
			}
			break;

		case 13: //Secante
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (cos(num1 * M_PI / 180) != 0)
			{
				resultado = 1 / cos(num1 * M_PI / 180);
				printf("\nSecante = %.4lf\n", resultado);
			}
			else
			{
				printf("No se puede dividir entre 0");
			}
			break;

		case 14: //Cosecante
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (sin(num1 * M_PI / 180) != 0)
			{
				resultado = 1 / sin(num1 * M_PI / 180);
				printf("\nCosecante = %.4lf\n", resultado);
			}
			else
			{
				printf("No se puede dividir entre 0");
			}
			break;

		case 15: //Cotangente
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			if (tan(num1 * M_PI / 180) == 0)
			{
				printf("No se puede dividir entre 0");
			}
			else
			{
				resultado = 1 / tan(num1 * M_PI / 180);
				printf("\nCotangente = %.4lf\n", resultado);
			}
			break;

		case 16: //Arcseno (seno inverso)
			printf("\nIngrese un n%cmero entre -1 y 1: ", 163);
			scanf_s("%lf", &num1);

			if (num1 >= -1 && num1 <= 1) 
			{
				resultado = (asin(num1) * 180) / M_PI;
				printf("\nArcseno = %.4lf\n", resultado);
			}
			else
			{
				printf("\nEl arcseno solo acepta valores entre -1 y 1. Vuelva a intentarlo.\n\n");
			}
			break;

		case 17: //Arcoseno (coseno inverso)
			printf("\nIngrese un n%cmero entre -1 y 1: ", 163);
			scanf_s("%lf", &num1);
			
			if (num1 >= -1 && num1 <= 1)
			{
				resultado = (acos(num1) * 180) / M_PI;
				printf("\nArcoseno = %.4lf\n", resultado);
			}
			else 
			{
				printf("\nEl arcoseno solo acepta valores entre -1 y 1. Vuelva a intentarlo.\n\n");
			}
			break;

		case 18: //Arctangente (trangente inverso)
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = (atan(num1) * 180) / M_PI;
			printf("\nArctangente = %.4lf\n", resultado);
			break;

		case 19: //Potencia general
			printf("\nIngrese base: ");
			scanf_s("%lf", &num1);
			printf("\nIngrese exponente: ");
			scanf_s("%lf", &num2);
			resultado = pow(num1, num2);
			printf("\nResultado = %.2lf\n", resultado);
			break;

		case 20: //Exponencial (e^x)
			printf("\nIngrese n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = exp(num1);
			printf("\nExponencial = %.4lf\n", resultado);
			break;

		case 21: //Valor absoluto
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = fabs(num1);
			printf("\nValor absoluto = %.3lf\n", resultado);
			break;

		case 22: //Residuo
			printf("Ingrese primer n%cmero: ", 163);
			scanf_s("%lf", &num1);
			printf("Ingrese segundo n%cmero: ", 163);
			scanf_s("%lf", &num2);
			resultado = fmod(num1, num2);
			printf("\nResiduo = %.2lf", resultado);
			break;

		case 23: //Inverso
			printf("\nIngrese un n%cmero: ", 163);
			scanf_s("%lf", &num1);
			resultado = 1 / num1;
			printf("Inverso = %.3lf", resultado);
			break;

		case 24: //Porcentaje
			printf("Ingrese primer n%cmero: ", 163);
			scanf_s("%lf", &num1);
			printf("Ingrese segundo n%cmero: ", 163);
			scanf_s("%lf", &num2);
			resultado = (num1 * num2) / 100;
			printf("\nPorciento = %.2lf%\n", resultado);
			break;

		case 0: //Salir del programa
			printf("\nUsted ha salido del programa\n");
			break;

		default: //Esta opcion es por si el usuario ingresa una opcion fuera de 0-24
			printf("\n-> Opci%cn no es v%clida, ingrese de nuevo <-\n", 162, 160);
			break;
		}

	} while (opcion != 0); // Loop hasta que el usuario escoja salir

	return 0;
}
