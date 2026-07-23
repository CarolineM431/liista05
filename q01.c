/*
Autor(a): Caroline Macieira
1) Desenvolva um programa que receba um número inteiro e informe se ele é ou não
palíndromo.
*/

//Bibliotecas
#include <stdio.h>
#include <locale.h>

//Subprogramas
int lerNum(char msg[])
{
    int num;
    
    printf("%s", msg);
    scanf("%i", &num);
    
    return num;
}

int ehPalin(int valor) 
{
    int num_orig, num_invert =0, resto;
    
    num_orig = valor;
    
    while(valor>0) 
    {
        resto = valor % 10;
        num_invert = num_invert * 10 + resto;
        valor = valor / 10;
    }
    
    return (num_orig == num_invert);
}
 void result(int num, int resp)
 
 {
    printf("\n============= RESULTADO ==============\n");

    if(resp)
    {
        printf("\n %i é palíndromo.\n", num);
    }
    else
    {
        printf("\n %i não é palíndromo.\n", num);
    }

    printf("\n======================================\n");
}


//Programa principal
int main()
{
    
    setlocale(LC_ALL, "Portuguese");
    
    //Entrada de dados
    int num = lerNum("Informe um número: ");

    //Computação
    int resp = ehPalin(num);

    //Resultados
    result(num, resp);


    return 0;
}

