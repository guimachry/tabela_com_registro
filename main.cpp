	#include <stdio.h>
	#include <stdlib.h>
	#include <string.h>
	
	typedef struct{
		int matricula;
		char *nome;
		char *endereco; 
		char *telefone;
	}Aluno;
	
		Aluno **CriarTabela(int n){
			
			Aluno **tabela = malloc(n * sizeof(Aluno*));
			
			for(int i = 0; i < n; i++){
			tabela[i] = malloc(sizeof(Aluno));
			
		tabela[i]->nome = malloc(81 * sizeof(char));      // até 80 + '\0'
		tabela[i]->endereco = malloc(121 * sizeof(char)); // até 120 + '\0'
		tabela[i]->telefone = malloc(21 * sizeof(char));  // até 20 + '\0'
			
		}
		
		return tabela;
			
		}
	
	void preencheAluno(Aluno *a, int matricula, const char *nome, const char *endereco, const char *telefone){ };
	{
		a->matricula = matricula;
		strcpy(a->nome = nome);
		strcpy(a->endereco = endereco);
		strcpy(a->telefone = telefone);
	}
	
	void ImprimirAlunos(const aluno *a){

    printf("\nMatricula: %d\n", a->matricula);

    printf("Nome: ");
    imprime(a->nome);
    

    printf("Endereco: ");
    imprime(a->endereco);
    
    printf("Telefone: ");
    imprime(a->telefone);
    
	printf("tamanho do nome: %d caracter ", comprimento(a->nome));


	}
	
	void liberaTabela(Aluno **tabela, int n) {
    for (int i = 0; i < n; i++) {
        free(tabela[i]->nome);
        free(tabela[i]->endereco);
        free(tabela[i]->telefone);
        free(tabela[i]);
    }
    
    free(tabela);
    
}
	
	
	
	
	int comprimento(char *s){
		if(s[0] == '\0'){
			return 0;
		}else{
			return 1 + comprimento(s + 1);
		}
	};
	
	void imprime(char *s){
		if(s[0] != '\0'){
			printf("primeiro caractere : %c\n ", s[0]);
			imprime(s + 1);
		}
	}
	
	
	
	int main(){
		int n = 6; // alunos da tabela
		
		// preenmchimento manual dos dados dos alunos
	preencheAluno(tabela[0], 101, "Joao Silva", "Rua A, 123", "99999-0001");
    preencheAluno(tabela[1], 102, "Maria Souza", "Av. Central, 45", "98888-0002");
    preencheAluno(tabela[2], 103, "Pedro Lima", "Rua das Flores, 9", "97777-0003");
    preencheAluno(tabela[3], 109, "Augusto", "Rua vb, 132", "98999-0002");
    preencheAluno(tabela[4], 111, "Cesar", "rua da uno", "98824-0009");
    preencheAluno(tabela[5], 116, "java", "Rua do vsode", "97127-0987");
    
    //  Imprime tudo os aluno
    printf("ALUNOS ");
    for (int i = 0; i < n; i++) {
        ImprimirAlunos(tabela[i]);
    }

    // free da tabela
    liberaTabela(tabela, n);

    printf("Memoria liberada ");
    printf("blz ");
    
		
		
		
		
	}
