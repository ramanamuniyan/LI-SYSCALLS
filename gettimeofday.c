#include <stdio.h>
#include<time.h>

int main()
{
	
	
	time_t my_time;
	struct tm *my_tm;

	time(&my_time);
	my_tm=localtime(&my_time);

	char month[][4]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};
	char day[][4]={"Sun","Mon","Tue","Wed","Thr","Fri","Sat"};

	printf("%s %s %d ",day[my_tm->tm_wday],month[my_tm->tm_mon],my_tm->tm_mday);
	
	printf("%d:%d:%d ",my_tm->tm_hour,my_tm->tm_min,my_tm->tm_sec);
	
	printf("%d",my_tm->tm_year+1900);
	
	printf("\n");

}

