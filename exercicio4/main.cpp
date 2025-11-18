#include <iostream>
#include <fstream>
using namespace std;

int escritaArquivo(){
    ofstream arquivo("dados.txt");

    if(!arquivo.is_open()){
        cout <<"Erro ao abrir o arquivo" <<endl;
        return 1;
    }

    arquivo <<"5" <<endl;
    arquivo <<"7" <<endl;
    arquivo <<"12" <<endl;
    arquivo <<"70" <<endl;
    arquivo <<"95" <<endl;
    arquivo <<"2" <<endl;
    arquivo <<"10" <<endl;
    arquivo <<"9" <<endl;


    arquivo.close();
    cout << "Arquivo escrito com sucesso!" << endl;

    return 0;
}

int maiorEMenorNumeros() {
    ifstream arquivo("dados.txt");
    int numero, soma = 0, menor, maior;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }
    

    while (arquivo >> numero) {
        
        if(numero == 0){
            continue;
        }else{
            if(numero > maior){
                maior = numero;
            }
            if(numero < menor){
                menor = numero;
            }
            }
    }

    arquivo.close();
    cout << "Maior " <<maior <<"\nMenor: " <<menor;

    return 0;
}


int main(){

    escritaArquivo();
    maiorEMenorNumeros();

    return 0;
}
