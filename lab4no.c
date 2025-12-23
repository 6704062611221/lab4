#include <stdio.h>
int main (void){
	

    int i = 1;
    int j;
	while(i < 4) {
	printf("Row %d: ", i);
	for ( j = 1; j<= 5; j++){
		printf("%3d", j);
	
	    }
	    i++;
	    printf("\n");
	} // for i
	return 0;
} 
