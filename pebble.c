#include <stdio.h>

void print_bar(void);			    /* Print a separating bar */
void gen_grid(char grid[][25], int, int);   /* Fills the grid with whitespaces ' ' */
void show_grid(char grid[][25], int, int);  /* Prints the grid */

int main(int argc, char *argv[]){
	int width, height, x, y;
	char grid[160][25];

	do{ /* If the width is too big, the program will ask for another value */
		printf("Grid width: ");
		scanf("%d", &width);

		if(width < 1 || width > 25)
			puts("Invalid width value");
	}while(width < 1 || width > 25);

	do{ /* Same as the previous */
		printf("Grid height: ");
		scanf("%d", &height);

		if(height < 1 || height > 160)
			puts("Invalid height value");
	}while(height < 1 || height > 160);

	print_bar();
	gen_grid(grid, height, width);
	show_grid(grid, height, width);

	do{
		print_bar();

		puts("Put the pebble at...");
		do{
			printf("x: ");
			scanf("%d", &x);

			if(x < 1 || x > width)
				puts("Invalid value");
		}while(x < 1 || x > width);
		do{
			printf("y: ");
			scanf("%d", &y);

			if(y < 1 || y > height)
				puts("Invalid value");
		}while(y < 1 || y > height);

		gen_grid(grid, height, width);
		grid[height-y][x-1] = '*';
		show_grid(grid, height, width);
	}while(1);

	return 0;
}

void print_bar(void){
	int i = 1;

	putchar('[');
	while(i <= 78){
		putchar('-');
		i++;
	}
	putchar(']');
	putchar('\n');
}

void gen_grid(char grid[][25], int height, int width){
	int i, j;

	for(i = 0;i < height;i++)
		for(j = 0;j < width;j++)
			grid[i][j] = ' ';
}

void show_grid(char grid[][25], int height, int width){
	int i, RowNum, j, ColNum;

	for(i = 0, RowNum = height;i < height;i++, RowNum--){
		printf("%3d", RowNum);

		for(j = 0;j < width;j++){
			putchar('[');
			putchar(grid[i][j]);
			putchar(']');
		}

		putchar('\n');
	}

	printf("%s", "   ");
	for(ColNum = 1;ColNum <= width;ColNum++)
		printf("%3d", ColNum);
	putchar('\n');
}
