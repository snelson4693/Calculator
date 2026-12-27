# Calculator

Calculator is a C++ console application that performs basic arithmetic operations, including addition, subtraction, multiplication, and division. I worked on debugging and improving the original program to make sure the calculations worked correctly, decimal numbers were supported, and users could perform multiple calculations without restarting the application.

## Features

- Perform addition, subtraction, multiplication, and division.
- Support both whole numbers and decimals.
- Allow users to perform multiple calculations in one session.
- Handle division by zero without crashing.
- Display an error message when an invalid operator is entered.
- Accept uppercase or lowercase Y to continue calculating.
- Exit the program and display "Program Finished." when the user is done.

## Technologies Used

- C++
- Visual Studio Code
- C++ Standard Library
- Conditional Statements
- While Loops
- Input and Error Handling
- Debugging and Troubleshooting

## Project Files

- `Calculator.cpp` contains the calculator program, arithmetic operations, input handling, and comments explaining the changes made while debugging.

## How to Run

Download or clone the repository and open the folder in Visual Studio Code.

Make sure you have a C++ compiler installed, such as g++.

**Compile the program:**

```powershell
g++ -std=c++17 Calculator.cpp -o Calculator.exe
```

**Run the program:**

```powershell
.\Calculator.exe
```

Once the program starts, enter two numbers with an arithmetic operator between them.

For example:

```text
Enter expression
10 + 5
10 + 5 = 15
Do you wish to evaluate another expression?
N
Program Finished.
```

## Project Reflection

The whole point of this project was to take a calculator program that had a bunch of errors and get everything working the way it was supposed to. One thing I think I did pretty well was going through the code and figuring out what was causing the problems instead of just starting everything over. There were issues with the operators, the way some of the numbers were being handled, and even parts of the code that wouldn't compile correctly.

To be honest, one thing I noticed was how something as small as a missing semicolon or using the wrong symbol could throw everything off. I also had to fix how the program handled decimals and made sure somebody couldn't divide by zero and mess up the calculation. After making the changes, I tested the different operations to make sure everything was working correctly.

One thing I do think about though is how I could improve this program even more. I'd probably add more mathematical operations and maybe give it a better interface instead of just using the terminal. I'm still learning C++, but this project helped me get more comfortable reading somebody else's code, finding mistakes, and figuring out how to fix them. That's definitely something I can see myself doing a lot more as I continue working toward becoming a software developer.
