#include <stdio.h>

int main() {

int m[4][4], i, j, soma;

for(i=0;i<4;i++){
for(j=0;j<4;j++){
scanf("%d", &m[i][j]);
}
}

for(j=0;j<4;j++){
soma = 0;
for(i=0;i<4;i++){
soma += m[i][j];
}
printf("Coluna %d: %d\n", j, soma);
}
}
