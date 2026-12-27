/*
 * Calculator.cpp
 *
 *  Date: 11/08/2026
 *  Author: Shahdee S. Nelson
 */

#include <iostream>

using namespace std;

// Had to change void to int because main needs to return something when it's done.
int main()
{
	char statement[100];
	// These were int before, so decimals wouldn't work right. Changed them to double to fix that.
	double op1, op2;
	char operation;
	// This had double quotes and was missing a semicolon. Fixed both so it wouldn't throw an error.
	char answer='Y';
	// The loop was only checking for lowercase y, but we started with uppercase Y.
    // Changed it so either one works and the program actually runs.

	while (answer=='Y' || answer=='y')
	{
		cout << "Enter expression" <<endl;
		// The numbers were backwards, which would've messed up the answers.
        // Switched them around so everything gets calculated in the right order.
		cin >> op1 >> operation >> op2;

		// Those extra semicolons were messing up the if statements.
        // Took them out so the program only runs the math we actually picked.
		if (operation == '+')
			// Had to fix the cout signs because >> wasn't gonna print the answer right.
			cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;
		else if (operation == '-')
			// Same issue here with cout, so I fixed that too.
			cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;
		else if (operation == '*')
			// This was showing division instead of multiplication.
            // Fixed the sign and added the missing semicolon.
			cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;
		else if (operation == '/')
			// This had the wrong sign too. Also added a check because dividing by zero ain't gonna work.
			if (op2 != 0) {
				cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;
			}
			else {
				cout << "Error: can't divide by zero bro." << endl;
			}
		else
			cout << "Error: invalid operator" << endl;

		cout << "Do you wish to evaluate another expression? " << endl;
		cin >> answer;

	}
	// Added this so when we hit N or n, the program lets us know we're done.
    cout << "Program Finished." << endl;
	return 0;
}







