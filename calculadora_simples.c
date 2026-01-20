#include <stdio.h>
#include <string.h>

//Calculadorea simples

//soma
void sum(int x, int y){
	printf("%d\n", x + y);
}

void sub(int x, int y){
	printf("%d\n", x - y);
}

void prod(int x, int y){
	printf("%d\n", x * y);
}

void divide(int x, int y){
	printf("%f\n", (float)x/y);
}

int main(){
	int x, y;
	char operation[10];
	printf("select a operation\n");
	scanf("%s", operation);
	if (strcmp (operation, "sum") == 0){
		
		printf("Type x: \n");
		scanf("%d", &x);
		printf("Type y: \n");
		scanf("%d", &y);
		sum(x, y);
	}
	else if (strcmp (operation, "sub") == 0){
		
		printf("Type x: \n");
		scanf("%d", &x);
		printf("Type y: \n");
		scanf("%d", &y);
		sub(x, y);
	}
	else if (strcmp (operation, "prod") == 0){
		
		printf("Type x: \n");
		scanf("%d", &x);
		printf("Type y: \n");
		scanf("%d", &y);
		prod(x, y);
	}
	else if (strcmp (operation, "divide") == 0){
		
		printf("Type x: \n");
		scanf("%d", &x);
		printf("Type y: \n");
		scanf("%d", &y);
		divide(x, y);
	}
	else {
		printf("Not valid operation!");
	}
}
