// ******************************************************************************************
// * AD_P2_T1
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 04.11.2026
// * Algorithmen und Datenstruckturen: Praktikum 2  Aufgabe 1
// *
// * Beschreibung:
// * Dieses Programm generiert NUMRAND Zufallszahlen und sortiert diese mit den Algorithmen Insertion Sort, Bubble Sort und Count Sort. 
// * Anschließend werden die Sortierzeiten der einzelnen Algorithmen verglichen und ausgegeben.
// *******************************************************************************************
#include "fhswf_service.h"
#include <stdlib.h>
#include <time.h>
#define NUMRAND 20000
#define MaxRand 32768

int main(void) {
	time_t now;
	srand(time(&now));
	int a[NUMRAND],b[NUMRAND],c_in[NUMRAND],c_out[NUMRAND],Zwisch[MaxRand],key,starttime,endtime,sorttime_i,sorttime_b,sorttime_c,unterschied_ib,unterschied_ic,unterschied_bc;

	//initialisiere Array mit Zufallszahlen
	for (int i = 0; i < NUMRAND; i++) {
				a[i] = rand();
	}
	for (int i = 0; i < NUMRAND; i++) {
		b[i] = a[i];
		c_in[i] = a[i];
	}

	//Ausgabe der Zufallszahlen für insertion sort und bubble sort
	printf("Zufallszahlen fuer insertion sort:\n");
	for (int i = 0; i < NUMRAND; i++) {
		printf("%d ", a[i]);
	}
	printf("\nZufallszahlen fuer bubble sort:\n");
	for (int i = 0; i < NUMRAND; i++) {
		printf("%d ", b[i]);
	}

	//instertion sort
	starttime = clock();
	for (int i,j = 2; j < NUMRAND; j++) {
		
		key = a[j];
		i = j - 1;
		while (i >= 0 && a[i] > key) {
			a[i + 1] = a[i];
			i--;
			a[i + 1] = key;
		}	
	
	}
	endtime = clock();
	sorttime_i = endtime - starttime;
	//Ausgabe der sortierten Zahlen von insertion sort
	printf("\nSortierte Zahlen von insertion sort:\n");
	for (int i = 0; i < NUMRAND; i++) {
		printf("%d ", a[i]);
	}
	
	//bubble sort
	starttime = clock();
	for(int j=NUMRAND-1; j>0; j--) {
		for (int i = 0; i < j; i++) {
			if (b[i] > b[i + 1]) {
				key = b[i];
				b[i] = b[i + 1];
				b[i + 1] = key;
			}
		}
	}
	endtime = clock();
	sorttime_b = endtime - starttime;

	//Ausgabe der sortierten Zahlen von bubble sort
	printf("\nSortierte Zahlen von bubble sort:\n");
	for (int i = 0; i < NUMRAND; i++) {
		printf("%d ", b[i]);
	}


	//count sort
	starttime = clock();
	for (int i = 0; i < MaxRand; i++) {
		Zwisch[i] = 0;
	}
	for (int i = 0; i < NUMRAND; i++)
	{
		c_out[i] = 0;
	}
	for (int j = 0; j < NUMRAND; j++)
	{
		Zwisch[c_in[j]]++;
	}
	int k = 0;
	for (int j = 0; j < MaxRand; j++)
	{
		for (int i = 0; i < Zwisch[j]; i++)
		{
			c_out[k] = j;
			k++;
		}
	}
	endtime = clock();
	sorttime_c = endtime - starttime;
	
	//Ausgabe der sortierten Zahlen von count sort
	printf("\nSortierte Zahlen von count sort:\n");
	for (int i = 1; i < NUMRAND; i++) {
		printf("%d ", c_out[i]);
	}
	
	//Ausgabe der Sortierzeiten
	printf("\nSortierzeit von insertion sort: %d ticks\n", sorttime_i);
	printf("Sortierzeit von bubble sort: %d ticks\n", sorttime_b);
	printf("Sortierzeit von count sort: %d ticks\n", sorttime_c);

	//Vergleich der Sortierzeiten
	unterschied_ib = sorttime_i - sorttime_b;
	unterschied_ic = sorttime_i - sorttime_c;
	unterschied_bc = sorttime_b - sorttime_c;
	if (unterschied_ib < 0) {
		unterschied_ib = -unterschied_ib;
		printf("Insertion sort war um %d ticks schneller als bubble sort.\n", unterschied_ib);
	}
	else
	{
		printf("Bubble sort war um %d ticks schneller als insertion sort.\n", unterschied_ib);
	}
	if (unterschied_ic < 0) {
		unterschied_ic = -unterschied_ic;
		printf("Insertion sort war um %d ticks schneller als count sort.\n", unterschied_ic);
	}
	else
	{
		printf("Count sort war um %d ticks schneller als insertion sort.\n", unterschied_ic);
	}
	if (unterschied_bc < 0) {
		unterschied_bc = -unterschied_bc;
		printf("Bubble sort war um %d ticks schneller als count sort.\n", unterschied_bc);
	}
	else
	{
		printf("Count sort war um %d ticks schneller als bubble sort.\n", unterschied_bc);
	}
	getchar();

	return 0;
}