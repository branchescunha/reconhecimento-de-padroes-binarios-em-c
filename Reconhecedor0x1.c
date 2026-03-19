#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIM 1
#define NAO 0

int Reconhecer0x1(char *Palavra);
int Reconhecer0x1_rec(char *Palavra, int N);

int main(int argc, char **argv)
{

    system("cls");

    printf("Nome do executável: %s\n", argv[0]);

    for (int i = 1; i < argc; i++)
    {
        // int Resposta = Reconhecer0x1(argv[i]);
        int Resposta = Reconhecer0x1_rec(argv[i], strlen(argv[i]));
        char *M = Resposta ? "ACEITA" : "REJEITA";
        printf("%s \t %s \n", argv[i], M);
    }

    return 0;
}

int Reconhecer0x1(char *Palavra)
{

    int i = 0;
    int n0 = 0; // Para contar a quantidade de 0
    int n1 = 0; // Para contar a quantidade de 1

    if (Palavra == NULL)
        return SIM;

    while (Palavra[i] == '0')
    {
        n0++;
        i++;
    }
    while (Palavra[i] == '1')
    {
        n1++;
        i++;
    }

    if (Palavra[i] != '\0')
        return NAO;

    if (n0 == n1)
        return SIM;
    else
        return NAO;
}

int Reconhecer0x1_rec(char *Palavra, int N)
{
    if (N == 0)
        return SIM;
    if (N == 1)
        return NAO;
    if (Palavra[0] != '0' || Palavra[N - 1] != '1')
        return NAO;
    return Reconhecer0x1_rec(Palavra + 1, N - 2);
}