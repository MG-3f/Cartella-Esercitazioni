#include <iostream>
#include <string>
#include <cctype>
#include <iomanip>  // per formattare i prezzi a 2 decimali

using namespace std;

int main() {
	
    string codiceCliente;
    double peso;
    double distanza;
    char zonaDestinazione;

    do {
        cout << "Inserisci il codice cliente (esattamente 5 caratteri): ";
        cin >> codiceCliente;
        if (codiceCliente.length() != 5) {
            cout << "Errore: il codice deve essere lungo esattamente 5 caratteri. Riprova." << endl;
        }
    } while (codiceCliente.length() != 5);

    cout << "Inserisci il peso del pacco (kg): ";
    cin >> peso;

    cout << "Inserisci la distanza da percorrere (km): ";
    cin >> distanza;

    cout << "Inserisci la zona di destinazione (N = Nazionale, E = Europa, I = Internazionale): ";
    cin >> zonaDestinazione;


    if (peso <= 0 || distanza <= 0) {
        cout << "\nErrore: il peso e la distanza devono essere valori strettamente positivi." << endl;
        return 1;
    }

    // Conversione zonaDestinazione in minuscolo
    zonaDestinazione = tolower(zonaDestinazione);

    // Conversione codiceCliente in tutto maiuscolo tramite .at() e toupper()
    codiceCliente.at(0) = toupper(codiceCliente.at(0));
    codiceCliente.at(1) = toupper(codiceCliente.at(1));
    codiceCliente.at(2) = toupper(codiceCliente.at(2));
    codiceCliente.at(3) = toupper(codiceCliente.at(3));
    codiceCliente.at(4) = toupper(codiceCliente.at(4));

    double tariffaBase = 0.0;

    switch (zonaDestinazione) {
        case 'n':
            tariffaBase = 2.50;
            break;
        case 'e':
            tariffaBase = 6.80;
            break;
        case 'i':
            tariffaBase = 12.40;
            break;
        default:
            cout << "\nErrore: carattere zona di destinazione non riconosciuto." << endl;
            return 1;
    }

    // Costo iniziale del peso
    double costoPeso = peso * tariffaBase;

    // Supplemento distanza
    double supplementoDistanza = 0.0;
    if (distanza > 1000) {
        supplementoDistanza = costoPeso * 0.15; // +15%
    } else if (distanza >= 500) { // Tra 500 e 1000 km inclusi
        supplementoDistanza = costoPeso * 0.07; // +7%
    } else {
        supplementoDistanza = 0.0; // Sotto i 500 km nessun supplemento
    }

    double totaleParziale = costoPeso + supplementoDistanza;

    // Sconto clienti VIP (.substr() per estrarre i primi 3 caratteri)
    double scontoVIP = 0.0;
    bool isVipApplicato = false;

    if (totaleParziale > 100.0 && codiceCliente.substr(0, 3) == "VIP") {
        scontoVIP = totaleParziale * 0.10; // Sconto del 10%
        isVipApplicato = true;
    }

    double prezzoFinale = totaleParziale - scontoVIP;


    cout << fixed << setprecision(2); // Imposta la visualizzazione a 2 cifre decimali
    cout << "\n==========================================" << endl;
    cout << "          RIEPILOGO PREVENTIVO            " << endl;
    cout << "==========================================" << endl;
    cout << "Codice Cliente:        " << codiceCliente << endl;
    cout << "Peso pacco:            " << peso << " kg" << endl;
    cout << "Distanza:              " << distanza << " km" << endl;
    cout << "Tariffa base:          " << tariffaBase << " EUR/kg" << endl;
    cout << "Costo iniziale peso:   " << costoPeso << " EUR" << endl;
    cout << "Supplemento distanza:  " << supplementoDistanza << " EUR" << endl;
    
    if (isVipApplicato) {
        cout << "Sconto VIP (10%):      SI (-" << scontoVIP << " EUR)" << endl;
    } else {
        cout << "Sconto VIP (10%):      NO" << endl;
    }
    
    cout << "------------------------------------------" << endl;
    cout << "PREZZO FINALE:         " << prezzoFinale << " EUR" << endl;
    cout << "==========================================" << endl;

    return 0;
}
