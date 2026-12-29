#include <iostream>
#include <cstdio>
#include <errno.h>

int main(int argc, char* argv[]) {
	FILE* file;
	fopen_s(&file, argv[1], "r");
	if (file == 0) {
		perror("fopen failed");
		return 1;
	}
	char cells[300] = { 0 };
	int currCell = 0;
	char ch = 0;
	while ((ch = fgetc(file)) != EOF) {
		if (ch == ' ') continue;
		else if (ch == '+') { cells[currCell]++;}
		else if (ch == '-') { cells[currCell]--;}
		else if (ch == '<') {currCell--;}
		else if (ch == '>') { currCell++;}
		else if (ch == '[') {
			if (cells[currCell] == 0) {
				while (fgetc(file) != ']') {
					continue;
				}
			}
		}
		else if (ch == ']') {
			if (cells[currCell] != 0) {
				while (fgetc(file) != '[') {
					fseek(file, -2, SEEK_CUR);
				}
			}
		}
		else if (ch == '.') { std::cout << cells[currCell];}
		else if (ch == ',') { std::cin >> cells[currCell];}
		else {
			std::cout << "Error no command: " << ch;
			break;
		}
	}
	fclose(file);
	return 0;
}