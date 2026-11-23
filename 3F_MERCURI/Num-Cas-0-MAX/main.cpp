#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int max;

    do {
        cout << "Inserisci un numero intero maggiore di 0: ";
        cin >> max;
    } while (max <= 0);

    srand(time(NULL));

    int numero_casuale = rand() % (max + 1);

    cout << "Numero casuale generato: " << numero_casuale << endl;

    return 0;
} 

