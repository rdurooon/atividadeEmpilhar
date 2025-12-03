#include <iostream>
#include <string>
#include <stack>

using namespace std;

struct Carga {
    int id_caixa;
    float peso_kg;
    string destino;
};

int main(){
    stack<Carga> pilha;

    cout << "| Galpao do Ze |\n";
    cout << "| Colocando caixas em pilha...\n\n";

    Carga carga0;
    carga0.id_caixa = 501;
    carga0.peso_kg = 15.5;
    carga0.destino = "Setor Leste";
    pilha.push(carga0);
    cout << "| Carga 1 colocada na pilha...\n";

    Carga carga1;
    carga1.id_caixa = 502;
    carga1.peso_kg = 22.0;
    carga1.destino = "Setor Oeste";
    pilha.push(carga1);
    cout << "| Carga 2 colocada na pilha...\n";

    Carga carga3;
    carga3.id_caixa = 503;
    carga3.peso_kg = 10.1;
    carga3.destino = "Setor Norte";
    pilha.push(carga3);
    cout << "| Carga 3 colocada na pilha...\n\n";

    cout << "| Processando pilha de caixas...\n\n";

    for (int i = 0; i < 2; i++){
        cout << "| Conferindo caixa da pilha...\n";
        Carga caixaAtual = pilha.top();

        cout << "- ID: " << caixaAtual.id_caixa << endl;
        cout << "- DESTINO: " << caixaAtual.destino << endl;

        cout << "| Caixa [" << caixaAtual.id_caixa << "] removida para processamento\n\n";
        pilha.pop();
    }

    cout << "| Conferindo caixa da pilha...\n";
    cout << "- ID: " << pilha.top().id_caixa << endl;

    int tamanhoPilha = pilha.size();
    cout << "| Tamanho atual da pilha: ";
    if (tamanhoPilha > 1){
        cout << tamanhoPilha << " caixas.";
    }
    else {
        cout << tamanhoPilha << " caixa";
    }

    return 0;
}