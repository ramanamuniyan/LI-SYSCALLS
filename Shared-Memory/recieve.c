#include<stdio.h>
#include<string.h>
#include<sys/ipc.h>
#include<sys/shm.h>
int main()
{
        //Get the SHMID
        int shmid = shmget('A',100,0);

        //Attach the process with SHM
        char *shm = shmat(shmid,NULL,0);

        //get the data from SHM
        char str[50];
        strcpy(str,shm);

        //print it as a output
        printf("The readed data from SHM %s\n",str);

        //dettach the process with SHM
        shmdt(shm);

        // shmctl(shmid,IPC_RMID,NULL);

}
