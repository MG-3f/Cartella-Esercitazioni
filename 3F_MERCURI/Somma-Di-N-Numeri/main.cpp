#include <iostream>

int main() {
	int N, x, somma = 0;
	
	cout << "Inserisci quanti numeri vuoi sommare: ";
	cin >> N;
	 
	for(int i = 0; i <= N; i++) {
	cout << "Inserisci un numero intero: ";	
	cin << x;
	somma += x;
	}
	
	cout << "Somma totale: " << somma;
	return 0;
}
