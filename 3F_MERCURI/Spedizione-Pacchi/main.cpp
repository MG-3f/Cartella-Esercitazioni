#include <iostream>
#include <string>

using namespace std;

int main() {
    string nomeMittente;
    char areaDestinazione;
    int numeroColli;
    float pesoMedioCollo;
    bool spedizioneAssicurata;

    cout << "Inserisci il nome del mittente: ";
    cin >> nomeMittente;
    cout << "Inserisci l'area di destinazione (N/E): ";
    cin >> areaDestinazione;
    cout << "Inserisci il numero di colli: ";
    cin >> numeroColli;
    cout << "Inserisci il peso medio per collo (kg): ";
    cin >> pesoMedioCollo;
    cout << "Spedizione assicurata (1 = si, 0 = no): ";
    cin >> spedizioneAssicurata;

    float pesoTotale = numeroColli * pesoMedioCollo;
    float costoTrasporto = 5.00f + 1.20f * pesoTotale;
    float costoImballaggio = numeroColli * 0.75f;
    float totaleDaPagare = costoTrasporto + costoImballaggio;
    int bancaliCompleti = numeroColli / 4;
    int colliSfusi = numeroColli % 4;

    cout << endl;
    cout << "=== RICEVUTA SPEDIZIONE ===" << endl;
    cout << "Mittente: " << nomeMittente << " (Area: " << areaDestinazione << " | Assicurata: " << spedizioneAssicurata << ")" << endl;
    cout << "Carico: " << numeroColli << " colli | Peso totale: " << pesoTotale << " kg" << endl;
    cout << "Trasporto: " << costoTrasporto << " euro | Imballaggio: " << costoImballaggio << " euro" << endl;
    cout << "TOTALE SPEDIZIONE: " << totaleDaPagare << " euro" << endl;
    cout << "Bancali completi: " << bancaliCompleti << " | Colli sfusi: " << colliSfusi << endl;
    cout << "===========================" << endl;

    return 0;
}
