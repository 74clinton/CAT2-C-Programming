/*
Name: Clinton Ochieng
Reg No: PA106/G/28797/25
*/
#include <stdio.h>
int main () {
	int i, j;
	int scores[4][2] = {
	{65, 92},
	{84, 72},
	{35, 70},
	{59, 67}	
	};
	
	for ( i = 0; i<4; i++){
		for ( j=0; j<2; j++){
			printf("%d \t", scores[i][j]);
		}
		printf ("\n");
	}
	
	return 0;
}





