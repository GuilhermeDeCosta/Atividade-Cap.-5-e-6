#include <stdio.h>

struct Livro {
    char titulo[50];
    char autor[50];
    int anoPublicacao;
};

int main() {
    int numeros[5] = {1, 2, 3, 4, 5};

    struct Livro livro1 = {"O Senhor dos Anéis", "J. R. R. Tolkien", 1954};

    printf("Array: %d, %d, %d, %d, %d\n",
           numeros[0], numeros[1], numeros[2], numeros[3], numeros[4]);

    printf("Livro: %s (%d)\n", livro1.titulo, livro1.anoPublicacao);

    return 0;
}
