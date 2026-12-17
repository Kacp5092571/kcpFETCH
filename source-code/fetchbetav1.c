#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <time.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>

void infor(){
	        printf("\033[94m_________________\033[0m\n");
			printf("\033[94m| oooo         oo| \033[0m\n");
			printf("\033[94m| oooo        ooo| \033[0m\n");
			printf("\033[94m| oooo       oooo| \033[0m\n");
			printf("\033[94m| oooo      oooo | \033[0m\n");
			printf("\033[94m| oooo     oooo  | \033[0m\n");
			printf("\033[94m| oooo    oooo   | \033[0m\n");
			printf("\033[94m| oooo   oooo    | \033[0m\n");
			printf("\033[94m| oooo  oooo     | \033[0m\n");
			printf("\033[94m| oooo oooo       </home/user/ - OS Year Build Beta/leave blank.  \033[0m\n");
			printf("\033[1;35m| oooooooo         Build 20261712.2\n");
			printf("\033[1;35m| oooooooo       | \033[0m\n");
			printf("\033[1;35m| oooo oooo      | \033[0m\n");
			printf("\033[1;35m| oooo  oooo     | \033[0m\n");
			printf("\033[1;35m| oooo   oooo    | \033[0m\n");
			printf("\033[1;35m| oooo    oooo   | \033[0m\n");
			printf("\033[1;35m| oooo     oooo  | \033[0m\n");
			printf("\033[1;35m| oooo      oooo | \033[0m\n");
			printf("\033[1;35m-----------------\033[0m\n");
			sleep(2222);
			sleep(222);
		};
void inforn(){
	printf("\033[94m oooooooooooo??????oooooooo\033[0m\n");
	printf("\033[94m ooooooooo ???   ??? ooooo\033[0m\n");
	printf("\033[94m oooooooo ? oooooo ? oooooo\033[0m\n");
	printf("\033[94m ooooooo ? ooooooo ? oooooo\033[0m\n");
	printf("\033[94m oooooo ? oooooooo ? oooooo\033[0m\n");
	printf("\033[94m ooooooooooooooo ??? oooooo\033[0m\n");
	printf("\033[94m ooooooooooooo ?? ooooooooo\033[0m Unknown OS\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooo\033[0m\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooo\033[0m\n");
  printf("\033[1;35m ooooooooooooo ? oooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooooooooooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooo ?? oooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooo ?? oooooooooo\033[0m\n");
  printf("\033[1;35m oooooooooooooooooooooooooo\033[0m\n");
	sleep(2222);
}

int main(){
	char runCmd[50];
	printf("1 to run infor (kcp-CLI/PSW logo) and 2 to run infor.unknown. (man for help)");
	scanf("%s", runCmd);
		if (strcmp(runCmd, "1")== 0){
       infor();
	}
	   if (strcmp(runCmd, "2")== 0){
	   inforn();
}
      if (strcmp(runCmd, "man")== 0){
	   printf("HELP - Available commands:\n");
	   printf("1 - Run infor (kcp-CLI/PSW logo)\n");
	   printf("2 - Run inforn (unknown logo)\n");
	   printf("man - Open help manual\n");
	   printf("KCP DEC 2026. Thank you for reading!\n");
	   sleep(22);
}
}