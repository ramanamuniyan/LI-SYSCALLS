
#include <signal.h>
#include <stdio.h>
#include <string.h>

void my_handler(int sta)
{

      printf("hiii from handler");
      
      int i=10;
      
      while(i--)
      {
      printf("%d times\n",10-i);
      sleep(1);
      
      }
      
      	
  
}

int main()
{
	//process id
	
	printf("pid-> %d\n",getpid());

	struct sigaction new_act;
	
	memset(&new_act,0,sizeof(new_act));
	
	new_act.sa_sigaction=my_handler;
	
	new_act.sa_flags=SA_SIGINFO;
	
	sigaddset(&new_act.sa_mask,SIGINT);
	sigaddset(&new_act.sa_mask,SIGTSTP);
	
	sigaction(SIGINT,&new_act,NULL);
	sigaction(SIGTSTP,&new_act,NULL);
	
	while(1);
	
	
		

} 
