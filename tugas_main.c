#include <stdio.h>
#include "task.h"
// for,do while,swicth,array,
// cara compile:
//gcc tugas_main.c task.c -o tugas
//./tugas

int main(){
struct task tugas[100];
const int pengurang_jumlah_tugas = 1;
int pilih;
int jumlah_tugas = 0;

int nomor_tugas;
do{

printf("======= TO DO LIST =========== \n");
printf("1.tambah tugas \n");
printf("2.Lihat tugas \n");
printf("3.hapus tugas \n");
printf("4.Exit \n");
printf("pilih menu:");
scanf("%d",&pilih);
getchar();
switch(pilih){
case 1:{
case1(&jumlah_tugas,tugas);
break;
}
case 2:
case2(jumlah_tugas,tugas);
break;
case 3:
case3(&nomor_tugas,&jumlah_tugas,tugas,pengurang_jumlah_tugas);
break;
}
} while(pilih != 4);

return 0;
}