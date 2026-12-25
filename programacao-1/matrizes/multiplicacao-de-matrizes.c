#include <stdio.h>

#define M 2
#define N 3
#define K 4

void multiplicaMatriz (int A[][N], int B[][K]);

int main(){
	
	int M1[M][N], M2[N][K], i, j;
	
	//Preenchimento Matriz 1
	for(i = 0;i < M;i++){
		for(j = 0;j < N;j++){
			printf("Digite o elemento da matriz 1 na posicao [%d][%d]: ", i, j);
			scanf("%d", &M1[i][j]);
		}
	}
	
	//Preenchimento Matriz 2
	for(i = 0;i < N;i++){
		for(j = 0;j < K;j++){
			printf("Digite o elemento da matriz 2 na posicao [%d][%d]: ", i, j);
			scanf("%d", &M2[i][j]);
		}
	}
	
	multiplicaMatriz(M1, M2);
	
	

	return 0;	
}

void multiplicaMatriz (int A[][N], int B[][K]){
	int MR[M][K], i, j, k, S;
	
	for(i = 0;i < M;i++){
		for(j = 0;j < K;j++){
			S = 0;
			for(k = 0;k < N;k++){
				S = S + (A[i][k] * B[k][j]);
			}
			MR[i][j] = S;
		}
	}

	for(i = 0;i < M;i++){
		for(j = 0;j < K;j++){
			printf("%d ", MR[i][j]);
		}
		printf("\n");
	}
}	



/* Laço para percorrer todas as posições da matriz resultante MR (M x K)
	for(i = 0; i < M; i++){
		for(j = 0; j < K; j++){
			// Inicializa a soma S para cada elemento MR[i][j]
			S = 0;
			
			// Laço para calcular a soma dos produtos das linhas de A com as colunas de B
			// Percorre todos os elementos de A[i][k] e B[k][j]
			for(k = 0; k < N; k++){
				// Calcula a soma dos produtos dos elementos da linha i de A e da coluna j de B
				S = S + (A[i][k] * B[k][j]);
			}
			
			// Atribui o resultado à posição MR[i][j]
			MR[i][j] = S;
		}
	}
	
i comeca 0
j comeca 0
k vai mudando, para 0, 1, 3
depois j vai para 1, i permance em 0, e k alterna de novo, assim por diante
	
1 2 3 
4 5 6

7 5 4 3
8 -6 4 3
4 6 7 0

1*7 + 2*8 + 3*4
1*5 + 2*-6 3*6

*/