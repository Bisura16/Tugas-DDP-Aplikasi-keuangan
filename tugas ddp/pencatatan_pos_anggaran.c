#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "hitam.h"

bool validasiPosAnggaran(char *input);
void tambahPosAnggaran(struct Anggaran daftar[],int *jumlah){
        char tambah;
        while (true){
            printf("tambah daftar pos anggaran (y/n)\n");
            scanf(" %c", &tambah);
            if (tambah == 'y' || tambah == 'Y') {
            FILE *fp=fopen("pos_anggaran.txt","a");
            printf("\nMasukkan nama pos anggaran: ");
            scanf(" %[^\n]", daftar[*jumlah].pos); // baca string dengan spasi
                if (validasiPosAnggaran(daftar[*jumlah].pos))
                {
                    printf("file sudah ada, input yang lain\n");
                    continue;
                }
                
            printf("Batas nominal (harus bilangan positif > 0): ");
            scanf("%d", &daftar[*jumlah].nominal);

            if (daftar[*jumlah].nominal > 0) {
                fprintf(fp,"%s|%d\n",daftar[*jumlah].pos, daftar[*jumlah].nominal);
                printf("Pos anggaran '%s' dengan nominal %d berhasil ditambahkan.\n\n",
                       daftar[*jumlah].pos, daftar[*jumlah].nominal);
                (*jumlah)++;
                fclose(fp);
            } else {
                printf("Tidak berhasil, nominal harus bilangan positif!\n\n");
            }
        } 
        else if (tambah == 'n' || tambah == 'N') {
            printf("Selesai menambah data.\n");
            break;
        } 
        else {
            printf("Mohon hanya menginput (y/n) saja!\n\n");
        }
        }
    }

    bool validasiPosAnggaran(char *input){
        char line [50];
        char namaPos [50];
        int nominal; 
        FILE *check_name = fopen("pos_anggaran.txt","r");
        while (fgets(line, sizeof(line),check_name))
        {
            if(sscanf(line,"%49[^|]|%d",namaPos,&nominal)==2){
                if (strcmp(namaPos,input)==0)
                {
                  return true;
                  break;
                }
                
            }
        }
        
        return false;
    }
