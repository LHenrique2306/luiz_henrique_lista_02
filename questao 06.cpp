#include <stdio.h>

int main(){
int m[4][4], i, j;

for(i=0;i<4;i++){
for(j=0;j<4;j++){
scanf("%d", &m[i][j]);
}
}

printf("Diagonal secundaria:\n");

for(i=0;i<4;i++){
for(j=0;j<4;j++){
if(i + j == 3){
printf("%d ", m[i][j]);
}
}
}
}
