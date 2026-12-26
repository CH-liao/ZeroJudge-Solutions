#include <stdio.h>
#include <stdlib.h>

/*
Aquarius	1/21 ~ 2/19
Pisces	2/20 ~ 3/20
Aries	3/21 ~ 4/20
Taurus	4/21 ~ 5/21
Gemini	5/22 ~ 6/21
Cancer	6/22 ~ 7/22
Leo	7/23 ~ 8/21
Virgo	8/22 ~ 9/23
Libra	9/24 ~ 10/23
Scorpio	10/24 ~ 11/22
Sagittarius	11/23 ~ 12/22
Capricorn	12/23 ~ 1/20
*/

int month, date;
char z;

void constellation(int);

int main(void) {
	while(scanf("%d%c%d", &month, &z, &date) != EOF) {
		constellation(month * 100 + date);
	}
	return 0;
}

void constellation(int d) {
	if(d >= 121 && d <= 219) {
		printf("\346\260\264\347\223\266\345\272\247\n");
		return ;
	}
	if(d >= 220 && d <= 320) {
		printf("\351\233\231\351\255\232\345\272\247\n");
		return ;
	}
	if(d >= 321 && d <= 420) {
		printf("\347\211\241\347\276\212\345\272\247\n");
		return ;
	}
	if(d >= 421 && d <= 521) {
		printf("\351\207\221\347\211\233\345\272\247\n");
		return ;
	}
	if(d >= 522 && d <= 621) {
		printf("\351\233\231\345\255\220\345\272\247\n");
		return ;
	}
	if(d >= 622 && d <= 722) {
		printf("\345\267\250\350\237\271\345\272\247\n");
		return ;
	}
	if(d >= 723 && d <= 821) {
		printf("\347\215\205\345\255\220\345\272\247\n");
		return ;
	}
	if(d >= 822 && d <= 923) {
		printf("\350\231\225\345\245\263\345\272\247\n");
		return ;
	}
	if(d >= 924 && d <= 1023) {
		printf("\345\244\251\347\247\244\345\272\247\n");
		return ;
	}
	if(d >= 1024 && d <= 1122) {
		printf("\345\244\251\350\240\215\345\272\247\n");
		return ;
	}
	if(d >= 1123 && d <= 1222) {
		printf("\345\260\204\346\211\213\345\272\247\n");
		return ;
	}
	printf("\346\221\251\347\276\257\345\272\247\n");
	return ;
}
