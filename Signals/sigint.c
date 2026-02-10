
#include <signal.h>
#include <stdio.h>

int count=1;

void my_handler(int sta)
{
  
 if(count == 7 )
  {
  
  printf("Signal terminated");
  
  signal(SIGINT,SIG_DFL);
  return;
  }
 // printf("hi");
  
  printf("count ->%d\n",count++);
  
  
}

int main()
{

	
	printf("signal termination test\n");
	signal(SIGINT,my_handler);
	while(1);

} 
