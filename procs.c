#include <stdio.h>
#include <sys/types.h>
#include<sys/wait.h>
#include <unistd.h>

int main()
{

	int ret= fork();
	
	if(ret>0)
	{
	
	//parent 
	printf("The child pid is -> %d\n",ret);
	
	sleep(50);
	printf("child is zombie\n ");
	
	
	int status;
	
	
	
	wait(&status);
	
	
	
	
//	if(WIFEXITED(status))
//	printf("The Child is terminated normally %d\n",WEXITSTATUS(status));
//	else
//	printf("The Child is terminated abnormally\n");
	
	
	
	}
	
	else if(ret==0)
	{
	//child 
	
	int rets=getppid();
	printf("The parent pid is -> %d\n",rets);
	printf("child is running\n");
	sleep(25);
	
	
	}
}
