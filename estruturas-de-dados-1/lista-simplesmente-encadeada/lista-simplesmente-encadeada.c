#include <stdio.h>
#include <stdlib.h>

struct lista {
    int conteudo;
    struct lista *prox;
};

typedef struct lista Lista;

// Funções solicitadas
Lista** cria_lista() {
    // Aloca o espaço para o "ponteiro de início" (a Central)
    Lista** li = (Lista**) malloc(sizeof(Lista*));
    if (li != NULL) {
        *li = NULL; // A lista começa vazia
    }
    return li;
}

int insere_inicio(Lista** li, int valor) {
    if (li == NULL) return 0;
    
    // Aloca um novo "vagão" (elemento)
    Lista* no = (Lista*) malloc(sizeof(Lista));
    if (no == NULL) return 0;
    
    no->conteudo = valor;
    no->prox = (*li); // O novo aponta para quem era o primeiro
    *li = no;         // A Central agora aponta para o novo
    
    return 1;
}

int busca_elemento(Lista** li, int n){
	if (li == NULL) return 0;
	
	Lista *aux = *li;
	
	while(aux != NULL){
		if(n == aux->conteudo)
			return 1;
		aux = aux->prox;
	}
	return 0;
}

void libera_lista(Lista** li) {
    if (li != NULL) {
        Lista* aux;
        while ((*li) != NULL) {
            aux = *li;
            *li = (*li)->prox;
            free(aux);
        }
        free(li); // Libera a Central
    }
}

// Exemplo de uso para teste
int main() {
    Lista** minha_lista = cria_lista();
    
    insere_inicio(minha_lista, 10);
	insere_inicio(minha_lista, 12);
	insere_inicio(minha_lista, 17);
	insere_inicio(minha_lista, 19);
    insere_inicio(minha_lista, 20);
	
	int b = busca_elemento(minha_lista, 17);
	if(b == 1) 
		printf("Encontrado\n");
	else
		printf("Não encontrado\n");
	
	b = busca_elemento(minha_lista, 30);
	if(b == 1) 
		printf("Encontrado\n");
	else
		printf("Não encontrado\n");
    
    libera_lista(minha_lista);
    
    return 0;
}