#include <iostream>
#include <string>

using namespace std;

int main() {
    string nomeCliente;
    char categoriaBici;
    int oreNoleggio;
    float tariffaOraria;
    bool cascoIncluso;

    cout << "Inserisci il nome del cliente: ";
    cin >> nomeCliente;
    cout << "Inserisci la categoria bici (C/M): ";
    cin >> categoriaBici;
    cout << "Inserisci le ore di noleggio: ";
    cin >> oreNoleggio;
    cout << "Inserisci la tariffa oraria (euro): ";
    cin >> tariffaOraria;
    cout << "Casco incluso (1 = si, 0 = no): ";
    cin >> cascoIncluso;

    float costoBase = oreNoleggio * tariffaOraria;
    float costoAssicurazione = 3.00f + 0.50f * oreNoleggio;
    float scontoPromozionale = 0.10f * (costoBase + costoAssicurazione);
    float totaleDaPagare = (costoBase + costoAssicurazione) - scontoPromozionale;
    int buoniOmaggio = oreNoleggio / 3;

    cout << endl;
    cout << "=== RIEPILOGO NOLEGGIO E-BIKE ===" << endl;
    cout << "Cliente: " << nomeCliente << " (Bici: " << categoriaBici << " | Casco: " << cascoIncluso << ")" << endl;
    cout << "Durata: " << oreNoleggio << " ore a " << tariffaOraria << " euro/ora" << endl;
    cout << "Costo base: " << costoBase << " euro | Assicurazione: " << costoAssicurazione << " euro" << endl;
    cout << "Sconto applicato (10%): -" << scontoPromozionale << " euro" << endl;
    cout << "TOTALE: " << totaleDaPagare << " euro" << endl;
    cout << "Buoni omaggio maturati: " << buoniOmaggio << endl;
    cout << "=================================" << endl;

    return 0;
}
