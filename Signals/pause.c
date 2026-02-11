
#include <signal.h>
#include <stdio.h>

int count=1;

void my_handler(int sta)
{
  


 

 




 
  printf("hiiii");
  
  
}

int main()
{

	
	printf("signal termination test\n");
	signal(SIGINT,my_handler);
	while(1)
	pause()	;

} 
