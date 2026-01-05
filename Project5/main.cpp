#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;
int main() {
	//URL:https://adventofcode.com/2025/day/2/input
	ifstream readFile;
	readFile.open("data.txt");
	string line;
	int move = 0;
	int answer = 0;
	int pos = 50;
	//calculating
	while (getline(readFile, line)) {
		//L
		move = stoi(line.substr(1));
		if (line.at(0) == ('R')) {
			pos += move;
			pos = (pos % 100 + 100) % 100;
			if (move > 100) {
				answer += move / 100;
			}
			if (pos> 100) {
				answer += 1;
				pos = 100 - (pos + move) % 100;
			}
			if (pos == 0) {
				answer += 1;
			}
			pos += move;
		}
		//L
		if (line.at(0) == ('L')) {
			pos -= move;
			pos = (pos % 100 + 100) % 100;
			if (move > 100) {
				answer += move / 100;
			}
			if (pos < 100) {
				answer += 1;
				pos = 100 + (pos - move) % 100;
			}
			if (pos == 0) {
				answer = answer + 1;
			}
		}
	}
	cout << answer;
	return 0;
}