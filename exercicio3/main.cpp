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

acharPalavra() {
    ifstream arquivo("dados.txt");
    string palavra, palavraPesquisada;
    bool encontrada = false;


    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    cout<<"Digite uma palavra pra ver se ela existe no documento: ";
    cin >>palavraPesquisada;

    for(int i = 0; arquivo >> palavra; i++){
        if(palavra == palavraPesquisada){
            encontrada =true;
            break;
        }
    }

    if(encontrada == true){
        cout <<"Essa palavra tem no documento";
    }else{
        cout <<"Essa palavra NAO tem no documento";
    }
    
    arquivo.close();
    return 0;
}

int main() {
    escritaArquivo();
    acharPalavra();
   
    return 0;
}

