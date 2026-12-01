#include <iostream>

using namespace std;

int main() {
    int numero;
    int somma = 0;
    int tentativi = 0;
    const int MAX_TENTATIVI = 5;

    cout << "Inserisci una successione di numeri." << endl;
    cout << "Il programma termina se la somma raggiunge 100 o dopo " << MAX_TENTATIVI << " tentativi.\n" << endl;

    while (somma < 100 && tentativi < MAX_TENTATIVI) {
        cout << "Tentativo " << (tentativi + 1) << "/" << MAX_TENTATIVI << " - Inserisci un numero: ";
        cin >> numero;

        somma += numero;
        tentativi++;  
    }

    cout << "\n--- RISULTATO ---" << endl;
    cout << "Somma totale raggiunta: " << somma << endl;
    cout << "Tentativi effettuati: " << tentativi << endl;

    if (somma >= 100) {
        cout << "La successione e' terminata perche' la somma e' maggiore o uguale a 100." << endl;
    } else {
        cout << "La successione e' terminata perche' hai raggiunto il numero massimo di tentativi (" << MAX_TENTATIVI << ")." << endl;
    }

    return 0;
}

