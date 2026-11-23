#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    // Inizializza il generatore di numeri casuali con il tempo corrente
    srand(time(0)); 
    
    int numero;
    string studente;

    // Ciclo do-while: genera il numero e lo rigenera se esce 11
    do {
        numero = rand() % 25 + 1; // Genera un numero da 1 a 25
    } while (numero == 11);

    switch (numero) {
        case 1: studente = "Amato"; break;
        case 2: studente = "Beregoi"; break;
        case 3: studente = "Carpentieri"; break;
        case 4: studente = "Caruso"; break;
        case 5: studente = "Di Egidio"; break;
        case 6: studente = "Fakir"; break;
        case 7: studente = "Giovannini"; break;
        case 8: studente = "Guarrera"; break;
        case 9: studente = "Lai"; break;
        case 10: studente = "Lanazi"; break;
        // Il case 11 non serve perche il ciclo sopra ne impedisce l'attivazione
        case 12: studente = "Maggi"; break;
        case 13: studente = "Martinez"; break;
        case 14: studente = "Massimi"; break;
        case 15: studente = "Matalucci"; break;
        case 16: studente = "Mecozzi"; break;
        case 17: studente = "Mercuri"; break;
        case 18: studente = "Mocanu"; break;
        case 19: studente = "Odoardi"; break;
        case 20: studente = "Pellegrini"; break;
        case 21: studente = "Puchacz"; break;
        case 22: studente = "Ramirez"; break;
        case 23: studente = "Salvi"; break;
        case 24: studente = "Yakubovskyy"; break;
        case 25: studente = "Zamin"; break;
        default: studente = "Numero non valido"; break;
    }

    // Stampa il risultato
    cout << "Numero estratto: " << numero << " -> Studente: " << studente << endl;

    return 0;
}

