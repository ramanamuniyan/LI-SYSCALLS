#include <stdio.h>
#include <unistd.h>

int main()
{
	alarm(10);
	sleep(7);
	alarm(10);
	pause();

}
