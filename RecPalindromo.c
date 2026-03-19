#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIM 1
#define NAO 0

int Reconhecedor(char *Palavra, int N);

int main(int argc, char **argv)
{

    system("cls");

    printf("Nome do executável: %s\n", argv[0]);

    for (int i = 1; i < argc; i++)
    {
        // int Resposta = Reconhecer0x1(argv[i]);
        int Resposta = Reconhecedor(argv[i], strlen(argv[i]));
        char *M = Resposta ? "ACEITA" : "REJEITA";
        printf("%s \t %s \n", argv[i], M);
    }

    return 0;
}

int Reconhecedor(char *Palavra, int N)
{
    if (N == 0)
        return SIM;
    if (N == 1)
        return NAO;
    if (Palavra[0] == '0' && Palavra[N - 1] == '0')
        return Reconhecedor(Palavra, N - 2);
    if (Palavra[0] == '1' && Palavra[N - 1] == '1')
        return Reconhecedor(Palavra + 1, N - 2);
    return NAO;
}