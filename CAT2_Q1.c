/*
NAME: ARIRI BONIFACE
REG NO:PA106/G/28780/25
*/
#include <stdio.h>

int main(){
	int m,r,c;
	int scores[2][2][2]={
	{{65,92},
	 {84,72}},
    {{35,70},
     {59,67}}
	};
	
	for(m=0;m<2;m++){
		for(r=0;r<2;r++){
			for(c=0;c<2;c++){
				printf("%d\t", scores[m][r][c]);
			}
		}
	}
	
	
	return 0;
}