#include <stdio.h>

int main(){
	int godina;
	printf("unesite godinu rodjenja");
	scanf("%d", &godina);
	if(godina/4==0)
	{
		printf("rodjenji ste u prestupnoj godini");
}
	else{
		printf("niste rodjeni u prestupnoj godini");
}
}
