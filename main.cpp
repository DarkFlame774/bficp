#include <iostream>

int main() {
	char ch[] = "+++++++++++++ [ >+++++ <- ] +++++ [ >. <- ]";
	char cells[30000] = { 0 };
	int currCell = 0;
	int currI = 0;
	while (currI < 43) {
		if (ch[currI] == ' ') currI++;
		else if (ch[currI] == '+') { cells[currCell]++; currI++; }
		else if (ch[currI] == '-') { cells[currCell]--; currI++; }
		else if (ch[currI] == '<') {currCell--; currI++;}
		else if (ch[currI] == '>') { currCell++; currI++; }
		else if (ch[currI] == '[') {
			if (cells[currCell] == 0) {
				while (ch[currI] != ']') currI++;
			}
			currI++;
		}
		else if (ch[currI] == ']') {
			if (cells[currCell] != 0) {
				while (currI != 0 && ch[currI] != '[') currI--;
			}
			currI++;
		}
		else if (ch[currI] == '.') { std::cout << cells[currCell]; currI++; }
		else if (ch[currI] == ',') { std::cin >> cells[currCell]; currI++; }
		else {
			std::cout << "Error no command: " << ch[currI];
			break;
		}
	}
	return 0;
}