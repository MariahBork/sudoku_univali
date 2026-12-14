// T3 2024.1 - SUDOKU (jogo)
// Aluno: Mariah Bork

#include <iostream>
#include <cstdlib> //propósito geral, rand() e srand().
#include <time.h> //data e hora, gerador de números aleatórios.

using namespace std;

int sudoku[9][9];
int sudoku_tabuleiro[9][9];

//JOGOS POSSÍVEIS
//matrizes pré-definidas que representam diferentes tabuleiros de Sudoku.

int M0[9][9]={{0,7,0,4,0,0,5,0,0},{0,1,0,3,2,0,0,8,4},{9,0,0,0,6,1,0,0,0},{0,0,5,0,8,0,0,2,9},{0,2,9,7,0,5,1,6,0},{6,8,0,0,4,0,7,0,0},{0,0,0,8,1,0,0,0,7},{8,0,0,0,5,4,0,3,0},{0,0,2,0,0,3,0,4,0}};

int M1[9][9]={{0,0,8,4,7,0,3,0,6},{0,6,0,0,0,2,0,1,0},{2,4,0,5,0,0,0,0,8},{0,0,9,1,5,0,4,0,3},{0,7,0,0,0,0,0,5,0},{5,0,4,0,8,3,2,0,0},{7,0,0,0,0,6,0,8,5},{0,9,0,7,0,0,0,3,0},{6,0,2,0,9,5,1,0,0}};

int M2[9][9]={{0,2,7,4,0,5,9,6,0},{4,9,0,2,0,6,0,5,1},{0,0,1,0,0,0,0,7,0},{7,0,0,0,8,0,0,0,9},{0,0,9,0,0,0,7,0,0},{1,0,0,0,6,0,0,0,5},{0,7,0,0,0,0,5,0,0},{5,1,0,6,0,7,0,3,4},{0,4,2,8,0,3,6,1,0}};

int M3[9][9]={{7,0,8,0,3,0,0,0,6},{0,3,0,8,0,0,1,4,0},{0,5,0,0,4,2,0,0,9},{0,0,7,0,2,0,0,6,0},{5,0,2,3,0,9,8,0,4},{0,9,0,0,7,0,5,0,0},{8,0,0,1,9,0,0,2,0},{0,1,6,0,0,7,0,3,0},{3,0,0,0,8,0,7,0,1}};

int M4[9][9]={{5,0,6,0,7,8,4,0,0},{9,0,0,0,0,0,0,2,0},{0,2,8,0,0,4,3,6,0},{0,0,0,1,2,0,8,5,4},{0,0,0,9,0,3,0,0,0},{2,5,7,0,8,6,0,0,0},{0,1,3,6,0,0,9,8,0},{0,4,0,0,0,0,0,0,5},{0,0,5,8,3,0,7,0,1}};

int M5[9][9]={{5,0,0,0,8,0,0,0,0},{0,0,0,1,0,7,3,8,0},{6,0,0,0,0,2,1,7,9},{3,7,4,0,9,0,0,0,0},{0,0,1,2,0,8,6,0,0},{0,0,0,0,1,0,5,9,3},{7,9,6,3,0,0,0,0,4},{0,4,8,6,0,5,0,0,0},{0,0,0,0,4,0,0,0,2}};

int M6[9][9]={{0,0,0,0,9,4,7,0,0},{0,9,1,6,0,8,0,2,0},{4,0,0,7,3,0,5,0,6},{0,0,0,8,0,0,1,0,5},{1,0,6,0,0,0,2,0,9},{3,0,4,0,0,2,0,0,0},{5,0,2,0,8,9,0,0,3},{0,6,0,5,0,7,4,8,0},{0,0,7,1,6,0,0,0,0}};

int M7[9][9]={{0,0,3,1,0,4,0,5,0},{6,8,0,3,0,0,2,7,0},{0,5,0,7,0,2,0,0,1},{2,0,6,0,0,0,8,1,7},{0,0,0,0,0,0,0,0,0},{5,4,8,0,0,0,6,0,9},{8,0,0,9,0,1,0,2,0},{0,7,4,0,0,3,0,6,8},{0,3,0,6,0,8,4,0,0}};

int M8[9][9]={{0,4,0,0,0,2,3,0,8},{0,3,1,0,6,0,0,0,0},{7,9,0,1,8,0,0,6,0},{1,0,4,8,0,6,0,0,9},{0,7,0,0,0,0,0,4,0},{9,0,0,7,0,4,5,0,2},{0,2,0,0,3,1,0,9,6},{0,0,0,0,4,0,1,5,0},{3,0,5,6,0,0,0,7,0}};

int M9[9][9]={{5,0,6,0,0,9,0,0,8},{9,4,0,0,7,0,5,0,0},{0,8,0,5,0,2,0,1,0},{0,5,0,4,6,0,0,0,7},{8,0,3,0,0,0,6,0,4},{7,0,0,0,8,1,0,3,0},{0,9,0,7,0,6,0,5,0},{0,0,2,0,3,0,0,4,9},{1,0,0,8,0,0,7,0,2}};

//CRIAÇÃO DO MENU INICIAL

void menu1(){

    cout<<"======= SUDOKU ======="<<endl<<endl;
    cout<<"Seja bem-vindo(a)!"<<endl<<endl;
    cout<<"COMO JOGAR:"<<endl;
    cout<<"*Sudoku é um jogo de lógica e raciocínio que se joga em uma grade 9x9 (que é composta por nove regiões de 3x3)."<<endl;
    cout<<"*O jogador precisa preencher os espaços que estão faltando seguindo algumas regras."<<endl<<endl;
    cout<<"REGRAS:"<<endl;
    cout<<"*Não podem haver números repetidos nas linhas horizontais e verticais, assim como na regiões 3x3."<<endl<<endl;
    cout<<"OBJETIVO:"<<endl;
    cout<<"*Preencher todas as células da grade 9x9 com números de 1 a 9, de forma que:"<<endl;
    cout<<"*Cada linha, coluna e região 3x3 contenha todos os números de 1 a 9, sem repetições."<<endl<<endl;
    cout<<"Iniciar o jogo -> 1"<<endl;
    cout<<"Sair -> 2 "<<endl<<endl;
    cout<<"Digite a sua escolha:"<<endl;
}

//CRIAÇÃO DO TABULEIRO

void inicializarsudoku() {
    srand(time(0)); //inicializa o gerador de números aleatórios

    int s = rand() % 10; //gera um número aleatório entre 0 e 9

    switch (s) { //seleciona uma das matrizes pré-definidas com base no número aleatório gerado e copia para a matriz sudoku.
        case 0:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M0[i][j]; //copia a matriz M0 para a matriz sudoku
                }
            }
            break;
        case 1:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M1[i][j]; //copia a matriz M1 para a matriz sudoku
                }
            }
            break;
        case 2:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M2[i][j]; //copia a matriz M2 para a matriz sudoku
                }
            }
            break;
        case 3:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M3[i][j]; //copia a matriz M3 para a matriz sudoku
                }
            }
            break;
        case 4:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M4[i][j]; //copia a matriz M4 para a matriz sudoku
                }
            }
            break;
        case 5:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M5[i][j]; //copia a matriz M5 para a matriz sudoku
                }
            }
            break;
        case 6:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M6[i][j]; //copia a matriz M6 para a matriz sudoku
                }
            }
            break;
        case 7:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M7[i][j]; //copia a matriz M7 para a matriz sudoku
                }
            }
            break;
        case 8:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M8[i][j]; //copia a matriz M8 para a matriz sudoku
                }
            }
            break;
        case 9:
            for (int i = 0; i < 9; i++) {
                for (int j = 0; j < 9; j++) {
                    sudoku[i][j] = M9[i][j]; //copia a matriz M9 para a matriz sudoku
                }
            }
            break;
    }
    for (int i = 0; i < 9; i++) { //copia o tabuleiro de Sudoku gerado para a matriz sudoku_tabuleiro.
        for (int j = 0; j < 9; j++) {
            sudoku_tabuleiro[i][j] = sudoku[i][j];
        }
    }
}

//IMPRESSÃO DO TABULEIRO

void imprimirsudoku() {
    cout << "============= SUDOKU =============" << endl << endl;
    cout << "     1  2  3     4  5  6     7  8  9" << endl;
    cout << "  -------------------------------------" << endl;

    for (int i = 0; i < 9; i++) {
        if (i == 3 || i == 6)
            cout << "  -------------------------------------" << endl;
        cout << i + 1 << " ||";
        for (int j = 0; j < 9; j++) {
            if (j == 3 || j == 6)
                cout << " ||";
            if (sudoku_tabuleiro[i][j] == 0)
                cout << " - ";
            else
                cout << " " << sudoku_tabuleiro[i][j] << " ";
        }
        cout << "||" << endl;
    }
    cout << "  -------------------------------------" << endl;
}

//CHECANDO SE O TABULEIRO ESTÁ TODO PREENCHIDO

bool check1 (){

    int cont=0;

    for (int i = 0; i < 9; i++) { //percorre todas as linhas do tabuleiro

        for (int j = 0; j < 9; j++) { //percorre todas as colunas da linha atual

            if (sudoku_tabuleiro[i][j] != 0) { //verifica se a célula atual do tabuleiro de Sudoku não está vazia

                cont++;
            }
        }
    }
    if (cont == 81) { //verifica se todas as 81 células do tabuleiro estão preenchidas
        return true;
    }
    else
        return false;
}

//CHECANDO SE O JOGO FOI PREENCHIDO CORRETAMENTE

bool checkfinal () {

    int contL=0, contC=0 , contQ1=0, contQ2=0, contQ3=0, contQ4=0, contQ5=0, contQ6=0, contQ7=0, contQ8=0, contQ9=0; //contadores para linhas, colunas e quadrantes

    for(int i=0; i<9; i++){ //percorre todas as linhas e colunas do tabuleiro
        for(int k=0; k<8; k++){
            for(int j=k; j<8; j++){
                //verifica se os elementos das linhas são diferentes
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){
                    contL++;
                }
                //verifica se os elementos das colunas são diferentes
                if (sudoku_tabuleiro[k][i]!=sudoku_tabuleiro[j+1][i]){
                    contC++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 1

    for(int i=0; i<3; i++){
        for(int k=0; k<2; k++){
            for (int j = k; j < 2; j++) {
            //verifica se os elementos na mesma linha dentro do quadrante 1 são diferentes
            if (sudoku_tabuleiro[i][k] != sudoku_tabuleiro[i][j + 1]) {
                contQ1++;
            }
            //verifica se os elementos na mesma coluna dentro do quadrante 1 são diferentes
            if (sudoku_tabuleiro[k][i] != sudoku_tabuleiro[j + 1][i]) {
                contQ1++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 2

    for(int i=0; i<3; i++){
        for(int k=3; k<5; k++){
            for(int j=k; j<5; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ2++;
                }
            }
        }
    }
    for(int j=3; j<6; j++){
        for(int k=0; k<2; k++){
            for(int i=k; i<2; i++){
                if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ2++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 3

    for(int i=0; i<3; i++){
        for(int k=6; k<8; k++){
            for(int j=k; j<8; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ3++;
                }
            }
        }
    }
    for(int j=6; j<9; j++){
        for(int k=0; k<2; k++){
           for(int i=k; i<2; i++){
                if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ3++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 4

    for(int i=3; i<6; i++){
        for(int k=0; k<2; k++){
           for(int j=k; j<2; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ4++;
                }
            }
        }
    }
    for(int j=0; j<3; j++){
        for(int k=3; k<5; k++){
            for(int i=k; i<5; i++){
                if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ4++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 5

    for(int i=3; i<6; i++){
        for(int k=3; k<5; k++){
            for(int j=k; j<5; j++){
                //verifica se os elementos na mesma linha dentro do quadrante 5 são diferentes
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){
                    contQ5++;
                }
                //verifica se os elementos na mesma coluna dentro do quadrante 5 são diferentes
                if (sudoku_tabuleiro[k][i]!=sudoku_tabuleiro[j+1][i]){
                    contQ5++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 6

    for(int i=3; i<6; i++){
        for(int k=6; k<8; k++){
            for(int j=k; j<8; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ6++;
                }
            }
        }
    }
    for(int j=6; j<9; j++){
        for(int k=3; k<5; k++){
            for(int i=k; i<5; i++){
               if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ6++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 7

    for(int i=6; i<9; i++){
        for(int k=0; k<2; k++){
            for(int j=k; j<2; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ7++;
                }
            }
        }
    }
    for(int j=0; j<3; j++){
        for(int k=6; k<8; k++){
            for(int i=k; i<8; i++){
                if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ7++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 8

    for(int i=6; i<9; i++){
        for(int k=3; k<5; k++){
            for(int j=k; j<5; j++){
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){ //se os elementos forem diferentes
                    contQ8++;
                }
            }
        }
    }
    for(int j=3; j<6; j++){
        for(int k=6; k<8; k++){
            for(int i=k; i<8; i++){
                if (sudoku_tabuleiro[k][j]!=sudoku_tabuleiro[i+1][j]){ //se os elementos forem diferentes
                    contQ8++;
                }
            }
        }
    }

//CONTANDO QUADRANTE 9

    for(int i=6; i<9; i++){
        for(int k=6; k<8; k++){
            for(int j=k; j<8; j++){
                //verifica se os elementos na mesma linha dentro do quadrante 9 são diferentes
                if (sudoku_tabuleiro[i][k]!=sudoku_tabuleiro[i][j+1]){
                    contQ9++;
                }
                //verifica se os elementos na mesma coluna dentro do quadrante 9 são diferentes
                if (sudoku_tabuleiro[k][i]!=sudoku_tabuleiro[j+1][i]){
                    contQ9++;
                }
            }
        }
    }
    //verifica se todas as condições são atendidas
    if(contL==324 && contC==324 && contQ1==18 && contQ2==18 && contQ3==18 && contQ4==18 && contQ5==18 && contQ6==18 && contQ7==18 && contQ8==18 && contQ9==18){
        return true;
    }
    else
        return false;
}

//EM JOGO

// Verifica se `valor` pode ser colocado em (linha, coluna): precisa respeitar
// a linha, a coluna e o quadrante 3x3 sem repetir número.
bool posicaoValida(int linha, int coluna, int valor) {
    for (int j = 0; j < 9; j++) {
        if (sudoku_tabuleiro[linha][j] == valor) { // já existe na linha
            return false;
        }
    }

    for (int i = 0; i < 9; i++) {
        if (sudoku_tabuleiro[i][coluna] == valor) { // já existe na coluna
            return false;
        }
    }

    int inicioLinha = (linha / 3) * 3; // canto superior esquerdo do quadrante
    int inicioColuna = (coluna / 3) * 3;
    for (int i = inicioLinha; i < inicioLinha + 3; i++) {
        for (int j = inicioColuna; j < inicioColuna + 3; j++) {
            if (sudoku_tabuleiro[i][j] == valor) { // já existe no quadrante
                return false;
            }
        }
    }

    return true;
}

// Verifica se o tabuleiro está completo E correto.
bool tabuleiroCorreto() {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            int valor = sudoku_tabuleiro[i][j];
            if (valor < 1 || valor > 9) {
                return false;
            }
            sudoku_tabuleiro[i][j] = 0; // tira do tabuleiro para não comparar consigo mesmo
            bool ok = posicaoValida(i, j, valor);
            sudoku_tabuleiro[i][j] = valor; // devolve
            if (!ok) {
                return false;
            }
        }
    }
    return true;
}

//EM JOGO

int main () {

    int x, linha, coluna, valor;

    menu1(); //exibe o menu inicial e lê a opção do usuário
    cin>>x;

    //verifica se a opção é válida (1 (jogar) ou 2 (sair)) e solicita novamente se não for
    while(x!=1&&x!=2){
        menu1();
        cin>>x;
    }
    cout<<endl;

    //loop que continua até o usuário escolher sair (x == 2)
    while (x!=2){
        inicializarsudoku();
        while (check1()==false){
            imprimirsudoku();
            cout<<endl;
            cout << "Informe a linha (horizontal), coluna (vertical) e valor que você deseja inserir (1-9, 0 para apagar):"<<endl;
            if (!(cin >> linha >> coluna >> valor)) {
                break; // entrada encerrada
            }

            // valida a coordenada antes de acessar o tabuleiro
            if (linha < 1 || linha > 9 || coluna < 1 || coluna > 9) {
                cout << "Posição inválida! Use linha e coluna de 1 a 9." << endl;
                continue;
            }

            // valida o valor digitado
            if (valor < 0 || valor > 9) {
                cout << "Valor inválido! Use de 1 a 9 (ou 0 para apagar)." << endl;
                continue;
            }

            int l = linha - 1, c = coluna - 1;

            // não deixa mexer numa casa que veio preenchida no tabuleiro original
            if (sudoku[l][c] != 0) {
                cout << "Essa posição já vem preenchida no tabuleiro." << endl;
                continue;
            }

            if (valor == 0) { // 0 apaga a jogada
                sudoku_tabuleiro[l][c] = 0;
                continue;
            }

            // só aceita se não repetir na linha, coluna ou quadrante
            if (!posicaoValida(l, c, valor)) {
                cout << "Valor " << valor << " já existe na linha, coluna ou quadrante." << endl;
                continue;
            }

            sudoku_tabuleiro[l][c] = valor;
        }
        imprimirsudoku();
        cout<<endl;
        if (tabuleiroCorreto())
            cout<<"Parabéns, você completou o Sudoku!!"<<endl;
        else
            cout<<"Jogo incorreto... Tente novamente!"<<endl;
        cout<<endl;
        cout<<"Deseja jogar novamente?"<<endl;
        cout<<endl;
        menu1();
        cin>>x;

        //verifica se a opção é válida (1 (jogar) ou 2 (sair)) e solicita novamente se não for
        while(x!=1&&x!=2){
            menu1();
            cin>>x;
        }
    }
    cout<<"Jogo finalizado!"<<endl;
    return 0;
}
