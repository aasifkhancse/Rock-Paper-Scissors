#include "stdio.h"
#include <stdlib.h>

int main(void) {

	printf("Rock Paper Scissors\n");
	
	int c = 1;
	
	while(c <=5) {
		int ans = 1 + rand() % (3 - 1 + 1);
		printf("1 Rock \n2 Paper\n3 Scissors\n");
		printf("Enter The Choice ");
		int user;
		char *str[3]= {"Rock","Paper","Scissors"};
		scanf("%d",&user);
		if (user < 1 || user > 3) {
			printf("Invalid input. Please enter 1, 2, or 3.\n");
			continue;
		}
		if(ans == user) {
			printf("Game draw %s \n",str[ans-1]);
		}
		else if((user == 3 && ans == 1)||(user == 2 && ans == 3)||(user == 1 && ans == 2)) {
			printf("Computer win because computer %s and User %s \n",str[ans-1],str[user-1]);
		}
		else if((user == 1 && ans == 3)||(user == 3 && ans == 2)||(user == 2 && ans == 1)) {
			printf("User win because User %s and computer %s \n",str[user-1],str[ans-1]);
		}
		else {
			printf("Invalid \n");
		}
		c++;
	}
	
	return 0;
}
