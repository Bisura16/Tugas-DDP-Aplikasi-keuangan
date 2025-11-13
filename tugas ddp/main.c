#include <stdio.h>
#include "hitam.h"
void tambahPosAnggaran(struct Anggaran daftar[],int *jumlah);
int main(){
    struct Anggaran daftar[100];
    int jumlah=0;
    printf("---------------------------------------\n");
    printf("--------manajemen keuangan-------------\n");
    printf("---------------------------------------\n");
    tambahPosAnggaran(daftar, &jumlah);
    return 0;
}