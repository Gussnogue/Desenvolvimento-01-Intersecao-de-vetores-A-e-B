#include <stdio.h>

void preenche(int A[10], int B[10]) {
    int i;
    for(i = 0; i < 10; ++i) {
        printf("Informe o numero do %d do vetor A: ", i);
        scanf("%d", &A[i]);
    }

    for(i = 0; i < 10; ++i) {
        printf("Informe o numero do %d do vetor B: ", i);
        scanf("%d", &B[i]);
    }
}

void imprimir(int A[10], int B[10]) {
    int i, pos = 0, C[10];

    for(i = 0; i < 10; ++i) {
        if(A[i] == B[i]) {
            C[pos] = A[i];
            ++pos;
        }
    }

    printf("O vetor C: ");
    for(i = 0; i < pos; ++i) {
        printf("%d ", C[i]); // espaço entre números
    }
    printf("\n");
}

int main() {
    int A[10], B[10];
    preenche(A, B);
    imprimir(A, B);
    return 0;
}
