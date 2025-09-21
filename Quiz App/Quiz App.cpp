#include <iostream>
using namespace std;

class question
{
private:
	string text;
	string options[4];
	char correctAnswer;
public:
	question(string text, string o1, string o2, string o3, string o4, char correctAnswer)
	{
		this->text = text;
		options[0] = o1;
		options[1] = o2;
		options[2] = o3;
		options[3] = o4;
		this->correctAnswer = correctAnswer;
	}
	bool ask()
	{
		cout << text << "\n";
		for (int i = 0; i < 4; i++)
			cout << options[i] << "\n";
		cout << "Enter your answer (A, B, C, D): ";
		char userAnswer;
		cin >> userAnswer;

		if (tolower(userAnswer) == correctAnswer)
		{
			cout << "Correct!\n";
			return true;
		}
		else
		{
			cout << "Wrong! The correct answer was " << correctAnswer << ".\n";
			return false;
		}
	}
};

int main()
{
	cout << "Welcome to the C++ Quiz\n";
	cout << "------------------------\n";
	cout << "Answer the following questions:\n";
	cout << "-----------------------------\n";
	const int numQuestions = 4;
	question quiz[numQuestions] =
	{
		question("Which header file is commonly used to include standard input and output functions in C++?", "a) <stdio.h>", "b) <iostream>", "c) <stdlib.h>", "d) <string.h>", 'b'),
		question("What is the correct way to declare an integer variable in C++?", "a) int = number;", "b) integer number;", "c) int number;", "d) num int;", 'c'),
		question("Which operator is used for input in C++?", "a) >>", "b) <<", "c) :", "d) ->", 'a'),
		question("What will the following code print?\nint x = 5;\ncout << x + 2;", "a) 52", "b) 7", "c) x+2", "d) Error", 'b'),
	};

	int score = 0;
	for (int i = 0; i < numQuestions; i++)
	{
		if (quiz[i].ask())
			score++;
		cout << "-----------------------------\n";
	}
	cout << "Quiz Over! You scored " << score << " out of " << numQuestions << ".\n";
	return 0;
}