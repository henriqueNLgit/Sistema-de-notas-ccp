#include <iostream>
using namespace std;

int main() {
    string nome[5];
    float nota1[5], nota2[5], nota3[5], media[5];
    int quantidade ,i;

    cout << "Quantos alunos tem na sala? (max 5): ";
    cin >> quantidade;

    if (quantidade > 5){quantidade = 5;}

    for (i = 0; i < quantidade; i++){
        cout << "\nDigite o nome do aluno " << i + 1 << ": ";
        cin >> nome[i];

        cout << "Digite as 3 notas de " << nome[i] << ":\n";
        cin >> nota1[i];
        cin >> nota2[i];
        cin >> nota3[i];

        media[i] = (nota1[i] + nota2[i] + nota3[i]) / 3;
    }

    cout << "Aluno  M1 M2 M3  Media  Situacao\n";

    for (i = 0; i < quantidade; i++) {
        cout << nome[i]  << "\t"
             << nota1[i] << "\t"
             << nota2[i] << "\t"
             << nota3[i] << "\t"
             << media[i] << "\t";

        if (media[i] >= 7){
            cout << "Aprovado";}
        else{
            cout << "Reprovado";}

        cout << endl;
    }

    return 0;
}
