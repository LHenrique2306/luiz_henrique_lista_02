#include <stdio.h>

int main() {

float m[3][4];
int i, j;
float soma;

for(i=0;i<3;i++){
for(j=0;j<4;j++){
scanf("%f", &m[i][j]);
}
}

for(i=0;i<3;i++){
soma = 0;
for(j=0;j<4;j++){
soma += m[i][j];
}
printf("Linha %d: %.2f\n", i, soma);
}
}
