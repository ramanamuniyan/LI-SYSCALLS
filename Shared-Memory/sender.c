#include<stdio.h>
#include<string.h>
#include<sys/ipc.h>
#include<sys/shm.h>
int main()
{
        //create the SHM
        int shmid = shmget('A',100,IPC_CREAT | 0644);

        //Attach the process with SHM
        char *ptr = shmat(shmid,NULL,0);

        //read string from user
        char str[50];
        printf("Enter the string\n");
        scanf("%s",str);

        //copy the readed string into SHM
        strcpy(ptr,str);

        //dettach the process from SHM
        shmdt(ptr);
}
