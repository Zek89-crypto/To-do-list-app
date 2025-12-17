#ifndef TASK_H
#define TASK_H

struct task
{
char string_karakter[30];
};

void case1(int *jumlah_tugas,struct task tugas[]);
int case2(int jumlah_tugas,struct task tugas[]);
void case3(int *nomor_tugas,int *jumlah_tugas,struct task tugas[],const int pengurang_jumlah_tugas);

#endif