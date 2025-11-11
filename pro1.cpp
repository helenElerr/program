#include <iostream>
#include <string>

#define N 10
int codC = 1;
int posCurso = 0;
int posAluno = 0;

using namespace std;

struct Cursos {
    int cod;
    string nomeCurso;
    int cargaHor;
    int vagas;
    int alunosMatriculados[N];
    int totalMatriculados = 0;
};

struct Alunos {
    int matricula;
    string nomeAluno;
    int idade;
    Cursos Curso;
};

void mostrarMenu(){
    cout << "------- MENU -------\n";
    cout << "1 - Cadastrar curso.\n";
    cout << "2 - Cadastrar aluno.\n";
    cout << "3 - Listar cursos.\n";
    cout << "4 - Listar alunos.\n";
    cout << "5 - Buscar alunos por curso.\n";
    cout << "6 - Relatorio Geral.\n";
    cout << "0 - Sair.\n";
}

void cadastrarCurso(Cursos *c, Cursos vet[]) {
    // Percorrer todos os cursos e verificar se já existe algum curso com este código
    cin.ignore();
    cout << "Digite o nome do curso: ";
    getline(cin, c->nomeCurso);
    cout << "Digite a carga horaria do curso: ";
    cin >> c->cargaHor;
    cout << "Digite a quantidade de vagas: ";
    cin >>  c->vagas;
    c->cod = codC;
    codC++;
/*
    for (int i = 0; i < posCurso; i++) {
        if (vet[i].cod == codA) {
            a->Curso = vetorCursos[i];
            vetorCursos[i].totalMatriculados++;
            return;
        }
    }
    cout << "Curso nao encontrado!\n";
    }

*/
}
void adicionarCurso(Cursos vet[], Cursos c){
    if(posCurso < N){
        vet[posCurso++] = c;
        cout << "Curso cadastrado!\n";
    } else {
        cout << "Lista cheia. Nao foi possivel realizar o cadastro.\n";
    }
}
void listarCurso(Cursos vet[]) {
    for(int i=0; i < posCurso; i++){
        cout << "\nCurso COD: " << vet[i].cod << endl;
        cout << "Nome do Curso: " << vet[i].nomeCurso << endl;
        cout << "Carga horaria total: " << vet[i].cargaHor << endl;
        cout << "Quantidade de vagas: " << vet[i].vagas << endl;
        cout << "Alunos matriculados:" << vet[i].totalMatriculados << endl;
    }
}

Cursos buscarCurso(int cod, Cursos vetorCursos[]){
    for(int i=0;i<posCurso;i++){
        int codId= vetorCursos[i].cod;
        if(cod == codId){
            vetorCursos[i].totalMatriculados++;
            return vetorCursos[i];
        }
         Cursos vazio;
         vazio.cod = -1;
         return vazio;
    }

}

void cadastrarAluno(Alunos *a, Cursos vetorCursos[]){
    cout << "Digite o numero de matricula: ";
    cin >> a->matricula;
    cin.ignore();
    cout << "Digite seu nome completo: ";
    getline(cin, a->nomeAluno);
    cout << "Digite sua idade: ";
    cin >> a->idade;
    cout << "Digite o id do curso: ";
    int codA;
    cin >> codA;
    a->Curso = buscarCurso(codA, vetorCursos);



}

void adicionarAlunos(Alunos vet[], Alunos a){
    if(posAluno < N){
        vet[posAluno++] = a;
        cout << "Aluno cadastrado!\n";
    } else{
        cout << "Lista cheia. Nao foi possivel cadastrar o aluno!";
    }
}

void listarAluno(Alunos vet[]){
    for(int i=0; i < posAluno; i++){
        cout << "\n ALuno ID: " << i+1 << endl;
        cout << "Matricula: " << vet[i].matricula << endl;
        cout << "Nome: " << vet[i].nomeAluno << endl;
        cout << "Idade: " << vet[i].idade << endl;
        cout << "Curso: " << vet[i].Curso.nomeCurso << endl;


    }
}

void buscarAluno(int cod, Alunos vetorAlunos[]){
    for(int i=0; i<posAluno;i++){
        if(cod == vetorAlunos[i].Curso.cod){
            cout << "Nome do Aluno: " << vetorAlunos[i].nomeAluno << endl;
        }
    }

}

void relatorioGeral(Cursos vetorCursos[]) {
    cout << "----- RELATORIO GERAL -----\n";
    for (int i = 0; i < posCurso; i++) {
        cout << "Curso: " << vetorCursos[i].nomeCurso << endl;
        cout << "Alunos matriculados: " << vetorCursos[i].totalMatriculados << endl;
    }
}
int main() {
    Cursos cursosFacul;
    Alunos alunosFacul;

    Cursos vetorCursos[N];

    // Vinculando o aluno ao curso
    //cursosFacul.totalMatriculados  = vetorCursos[0];

    Alunos vetorAlunos[N];
    int opcao;

    mostrarMenu();
    cin >> opcao;

    while(opcao != 0){
        switch(opcao) {
            case 1:
                cadastrarCurso(&cursosFacul, vetorCursos);
                adicionarCurso(vetorCursos, cursosFacul);
                break;
            case 2:
                cadastrarAluno(&alunosFacul, vetorCursos);
                adicionarAlunos(vetorAlunos, alunosFacul);
                break;
            case 3:
                listarCurso(vetorCursos);
                break;
            case 4:
                listarAluno(vetorAlunos);
                break;
            case 5:
                int buscaAluno;
                cout << "Digite o codigo da disciplina: ";
                cin >> buscaAluno;
                buscarAluno(buscaAluno, vetorAlunos);
                break;
            case 6:
                  relatorioGeral(vetorCursos);
                  break;
            default:
                cout << "Opacao invalida. Digite novamente...\n";
                break;
        }
        mostrarMenu();
        cin >> opcao;
    }
    return 0;
}
