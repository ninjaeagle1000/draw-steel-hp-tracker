#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char **argv) {
	int hp, max, dead, winded;
	switch (argc) {
		case 1:
			printf("What's your max hp? ");
			scanf("%d", &hp);
			printf("\n");
			break;
		case 2:
			hp = atoi(argv[1]);
			break;
		default:
			printf("Usage: tracker-test [<max hp>]\n");
			return 1;
	}
	max = hp;
	winded = max / 2;
	dead = -1 * winded;

	int val;
	do {
		printf("How much hp to add? ");
		scanf("%d", &val);
		if (!val) break;

		// Update hp
		hp = (val + hp > max) ? max : hp + val;

		// End the loop if you die
		val = dead < hp;
		if (!val) printf("\nYou are dead.\n");

		if (hp <= 0)
			printf("Dying\n");
		else if (hp <= winded)
			printf("Winded\n");
		printf("HP: %d\n", hp);
	} while (val); 

	return 0;
}
