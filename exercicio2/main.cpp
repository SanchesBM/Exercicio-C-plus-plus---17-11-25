#include <iostream>
#include <fstream>
using namespace std;

int escritaArquivo() {
    ofstream arquivo("dados.txt");

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    arquivo << "Linha 1: Dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;

    arquivo.close();
    cout << "Arquivo escrito com sucesso!" << endl;
    return 0;
}

int contarPalavrasArquivo() {
    ifstream arquivo("dados.txt");
    string palavra;
    int totalPalavras = 0;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    while (arquivo >> palavra) {
        //cout << palavra << endl;
        totalPalavras++;
    }

    std::cout <<"O documento tem " <<totalPalavras <<" palavras";

    arquivo.close();
    return 0;
}

int main() {
    escritaArquivo();
    contarPalavrasArquivo();
   
    return 0;
}

