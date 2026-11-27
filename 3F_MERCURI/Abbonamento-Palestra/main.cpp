#include <iostream>
#include <string>
#include <cctype> // Per la funzione toupper()
#include <cmath>  // Per la funzione floor() (arrotondamento per difetto)

using namespace std;

int main() {
    char sceltaAbbonamento;
    string nomeCognome;
    int eta;
    bool haCertificato;

    //Stampa a video menù abbonamenti e scelta abbonamento (con ciclo di controllo)
    do {
        cout << "************* MENU ABBONAMENTI *************" << endl;
        cout << "[B] Base Sala Pesi: 35 euro/mese" << endl;
        cout << "[C] Corsi Fitness: 50 euro/mese" << endl;
        cout << "[T] Total Wellness (con Spa): 67 euro/mese" << endl;
        cout << "*******************************************************" << endl;
        cout << "Scegli abbonamento: ";
        cin >> sceltaAbbonamento;

        // Normalizzazione in maiuscolo
        sceltaAbbonamento = toupper(sceltaAbbonamento);

        if (sceltaAbbonamento != 'B' && sceltaAbbonamento != 'C' && sceltaAbbonamento != 'T') {
            cout << "\nScelta non valida! Riprova.\n" << endl;
        }
    } while (sceltaAbbonamento != 'B' && sceltaAbbonamento != 'C' && sceltaAbbonamento != 'T');

    // Pulizia del buffer prima di usare getline()
    cin.ignore();

    // Acquisizione Dati Cliente
    cout << "\n--- INSERIMENTO DATI CLIENTE ---" << endl;
    cout << "Inserisci nome e cognome dell'iscritto: ";
    getline(cin, nomeCognome);

    cout << "Inserisci l'eta': ";
    cin >> eta;

    cout << "Il cliente possiede un certificato medico agonistico valido? (1 = Si, 0 = No): ";
    cin >> haCertificato;

    // Calcolo
    double quotaMensile = 0.0;

    // Assegnazione tariffa base per piano
    if (sceltaAbbonamento == 'B') {
        quotaMensile = 35.0;
    } else if (sceltaAbbonamento == 'C') {
        quotaMensile = 50.0;
    } else if (sceltaAbbonamento == 'T') {
        quotaMensile = 67.0;
    }

    // Gestione età e certificato medico
    if (eta < 26) {
        quotaMensile = quotaMensile * 0.80; // Sconto del 20%
        if (haCertificato) {
            quotaMensile -= 5.00; // bonus benvenuto di 5.00 euro
        }
    } else { // eta >= 26
        if (!haCertificato) {
            quotaMensile += 25.00; // Visita medica interna obbligatoria
        }
    }

    cout << "\n--- VERIFICA PROMOZIONI ---" << endl;
    // Promozioni cumulabili e indipendenti tra di loro
    if (quotaMensile > 70.00) {
        cout << "COMPLIMENTI! Hai diritto al borsone sportivo della palestra in omaggio!" << endl;
    }

    if (sceltaAbbonamento == 'T') {
        quotaMensile -= 3.50; // Sconto ulteriore per piano T
    }

    // Calcolo finale: arrotondamento per difetto alla cifra intera
    int quotaFinale = quotaMensile;


    // Stato tessera
    string statoTessera;
    if (haCertificato && sceltaAbbonamento == 'T') {
        statoTessera = "ACCESSO VIP IMMEDIATO";
    } else {
        statoTessera = "ACCESSO STANDARD";
    }

    // 4. Output Finale - Scheda riepilogativa
    cout << "\n=============================================" << endl;
    cout << "       SCHEDA RIEPILOGATIVA ISCRIZIONE       " << endl;
    cout << "=============================================" << endl;
    cout << "Nome Iscritto:       " << nomeCognome << endl;
    cout << "Piano Assegnato:     [" << sceltaAbbonamento << "]" << endl;
    cout << "Stato Tessera:       " << statoTessera << endl;
    cout << "Certificato Medico:  " << boolalpha << haCertificato << endl;
    cout << "Quota da Pagare:     " << quotaFinale << " euro/mese" << endl;
    cout << "=============================================" << endl;

    return 0;
