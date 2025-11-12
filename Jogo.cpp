#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Gera números aleatórios que são diferentes a cada execução

    const int CASAS = 30;
    int j1 = 1, j2 = 1;       // posição onde os jogadores começam
    int vez = 1;             
    bool j1_perde_vez = false, j2_perde_vez = false; 

    while (j1 < CASAS && j2 < CASAS) {
        cout << "\n=====================================\n";
        cout << "Jogador 1 está na casa " << j1 << endl;
        cout << "Jogador 2 está na casa " << j2 << endl;
        cout << "=====================================\n";

        // verifica se o jogador perdeu a vez
        if ((vez == 1 && j1_perde_vez) || (vez == 2 && j2_perde_vez)) {
            cout << "Jogador " << vez << " perdeu a vez!\n";
            if (vez == 1) { j1_perde_vez = false; vez = 2; }
            else { j2_perde_vez = false; vez = 1; }
            continue;
        }

        cout << "\nVez do Jogador " << vez << ". Pressione ENTER para jogar o dado...";
        cin.ignore(); // ignorar um caractere pendente (caso exista)
        cin.get();    // esperar o ENTER

        int dado = rand() % 6 + 1;
        cout << "🎲 Saiu o número " << dado << "!\n";

        // movimentação do jogador 1
        if (vez == 1) {
            j1 += dado;
            if (j1 > CASAS) j1 = CASAS;

            // casas especiais
            if (j1 == 10) { cout << "Volta 2 casas!\n"; j1 -= 2; }
            if (j1 == 20) { cout << "Avança 3 casas!\n"; j1 += 3; }
            if (j1 == 3)  { cout << "Perde a vez de jogar!\n"; j1_perde_vez = true; }
            if (j1 == 11) { cout << "Joga novamente!\n"; continue; }
            if (j1 == 14) { cout << "Espera pela passagem dos outros jogadores!\n"; j1_perde_vez = true; }

            vez = 2; // passar a vez
        } 

        else {
            j2 += dado;
            if (j2 > CASAS) j2 = CASAS;

            if (j2 == 10) { cout << "Volta 2 casas!\n"; j2 -= 2; }
            if (j2 == 20) { cout << "Avança 3 casas!\n"; j2 += 3; }
            if (j2 == 3)  { cout << "Perde a vez de jogar!\n"; j2_perde_vez = true; }
            if (j2 == 11) { cout << "Joga novamente!\n"; continue; }
            if (j2 == 14) { cout << "Espera pela passagem dos outros jogadores!\n"; j2_perde_vez = true; }

            vez = 1;
        }
    }

    cout << "\n=====================================\n";
    if (j1 >= CASAS)
        cout << "🎉 Jogador 1 venceu o jogo!\n";
    else
        cout << "🎉 Jogador 2 venceu o jogo!\n";
    cout << "=====================================\n";

    cout << "\nPressione ENTER para sair...";
    cin.ignore();
    cin.get();

    return 0;
}
