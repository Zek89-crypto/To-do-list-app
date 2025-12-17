#include <stdio.h>
#include "task.h"

void case1(int *jumlah_tugas,struct task tugas[]){
if(*jumlah_tugas < 100){
printf("masukan tugas:");
fgets(tugas[*jumlah_tugas].string_karakter,sizeof(tugas[*jumlah_tugas].string_karakter),stdin);
(*jumlah_tugas)++;
}
}

int case2(int jumlah_tugas,struct task tugas[]){
if(jumlah_tugas != 0){
printf("======= List Tugas ======== \n");
for(int i = 0; i < jumlah_tugas;i++) {
printf("%d.%s",i + 1,tugas[i].string_karakter);
}
return jumlah_tugas;
}
if(jumlah_tugas == 0){
printf("========tidak ada list tugas======= \n");
}
}

void case3(int *nomor_tugas,int *jumlah_tugas,struct task tugas[],const int pengurang_jumlah_tugas){
printf("nomor tugas yang ingin di hapus:");
scanf("%d",nomor_tugas);
getchar();
(*nomor_tugas)--;

for(int i = *nomor_tugas; i < *jumlah_tugas - pengurang_jumlah_tugas; i++){
    for(int j = 0; j < 30;j++ ){
    tugas[i].string_karakter[j] = tugas[i + 1].string_karakter[j];
    }
}
(*jumlah_tugas)--;
}