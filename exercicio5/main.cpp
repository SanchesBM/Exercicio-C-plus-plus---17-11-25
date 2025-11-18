#include <iostream>
#include <fstream>
using namespace std;

int escritaArquivo(){
    ofstream arquivo("dados.txt");

    if(!arquivo.is_open()){
        cout <<"Erro ao abrir o arquivo" <<endl;
        return 1;
    }

    arquivo << "Linha 1: Dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo cachorro" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo cachorro" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo cachorro" << endl;
    arquivo << "Linha 2: Mais dados de exemplo" << endl;
    arquivo << "Linha 2: Mais dados de exemplo cachorro" << endl;


    arquivo.close();
    cout << "Arquivo escrito com sucesso!" << endl;

    return 0;
}

int trocaPalavra() {
    ifstream arquivo("dados.txt");
    string palavra, novoTexto, linha;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    /*
    //Aqui ele vai criar um arquivo somente com as palavras novas, ou seja ele vai criar um arquivo novo com a palavra pudim escrita 4 vezes
        while (arquivo >> palavra) {
            if(palavra == "cachorro"){
                palavra = "mingau";

                novaPalavra += palavra + " ";
            }
        }
    */

    while(getline(arquivo, linha)){
        //o linha.find("cachorro") serve para pesquisar a palavra cachorro em cada linha, e quando encontra ele retorna a posicao onde a palavra comeca
        //o string::npos é o que find retorna quando nao encontra nada, entao ele entra no if se linha.find("cachorro") !=(for diferente) de string::npos
        if(linha.find("cachorro") != string::npos){
            //linha.replace serve para substituir parte da string por outra, entao aqui linha.find("cachorro") vai retornar a posicao em que comeca a palavra, dai vai andar 8 caracteres (tamanho da palavra cachorro) e vai trocar por pudim
            linha.replace(linha.find("cachorro"), 8, "pudim");
        }
        novoTexto += linha + "\n";

    }

    arquivo.close();

    ofstream arquivoNovo("dados.txt");

    arquivoNovo << novoTexto;
    arquivoNovo.close();

    return 0;
}

int leituraArquivo() {
    ifstream arquivo("dados.txt");
    string linha;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    while (getline(arquivo, linha)) {
        cout << linha << endl;
    }

    arquivo.close();
    return 0;
}


int main(){

    escritaArquivo();
    trocaPalavra();
    leituraArquivo();

    return 0;
}