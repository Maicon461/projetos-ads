#ifndef ALUNOS_H // serve para evitar que o arquivo seja incluído mais de uma vez
#define ALUNOS_H // serve para evitar que o arquivo seja incluído mais de uma vez
#define max_alunos 100 // Define a "constante" max_alunos como 100(maximo de alunos que podem ser cadastrados)

typedef struct {
    char nome[50]; // Define o campo nome como um array de caracteres com tamanho 50
    int idade; // Define o campo idade como um inteiro
    char cpf[15];
    float notas[3]; // Define o campo notas como um array de floats com tamanho 3
} aluno; // Define a estrutura aluno

//void(tipo de retorno), aluno(estrutura), alunos(array de alunos), * (ponteiro para quantidade de alunos cadastrados).
void cadastrar_aluno(aluno alunos[], int *quantidade); // declaração de função(prototipo)
void pesquisar_aluno(aluno alunos[], int quantidade); // declaração de função(prototipo)
void listar_alunos(aluno alunos[], int quantidade); // declaração de função(prototipo) 
float calcular_media(aluno a); // declaração de função(prototipo)
#endif // serve para evitar que o arquivo seja incluído mais de uma vez
