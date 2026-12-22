#include<stdio.h>
int main(){
	int a[2][3]={{1,1,1},{2,2,2}};
	int b[2][3]={{3,3,3},{1,1,1}};
	int c[2][3];
	int i, j;
	for(i=0; i<2; i++){
		for(j=0; j<3; j++){
			c[i][j]=a[i][j]+b[i][j];
		}
	}
		printf("resultant matrix:/n");
	for(i=0; i<2; i++){
		for(j=0; j<3; j++){
			printf("%d", c[i][j]);
		}
		printf("/n");
	}
	return 0;
}
