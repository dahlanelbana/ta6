#include <iostream>
#include <string>
using namespace std;
const int SIZE = 10; 
enum SlotState { EMPTY, OCCUPIED }; 
struct Entry {
    string nama;
    int nilai;
    SlotState state;};
int hashFunction(const string &nama) {
    int sum = 0;
    for (char c : nama) sum += c;
    return sum % SIZE;}
void initTable(Entry table[]) {
    for (int i = 0; i < SIZE; ++i) {
        table[i].state = EMPTY;}}
bool insert(Entry table[], string nama, int nilai) {
    int idx = hashFunction(nama);
    for (int step = 0; step < SIZE; ++step) {
        int i = (idx + step) % SIZE;
        if (table[i].state == EMPTY) {
            table[i].nama = nama;
            table[i].nilai = nilai;
            table[i].state = OCCUPIED;
            return true;}}
    return false;}
void display(Entry table[]) {
    cout << "\n=== Isi Nilai siswa smk ===\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << i << ": ";
        if (table[i].state == EMPTY)
            cout << "EMPTY\n";
        else
            cout << table[i].nama << " - Nilai: " << table[i].nilai << "\n";}}
int main() {
    Entry table[SIZE];
    initTable(table);
    insert(table, "aldo", 70);
    insert(table, "alfpat", 80);
    insert(table, "nizam", 90);
    display(table);
    return 0;}