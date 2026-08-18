/*
* Author: Kevin Ramirez
* Date: 8/14/26
* Program: RacingGame.cpp
* Purpose: Calculate speed of the car based on acceleration and time. 
* Acceleration will be based off users force on button (in this case user will input a force between 0-10)
*/

#include <iostream>
#include <iomanip>
#include <limits> // cin.ingore()

// function prototypes, helps make it cleaner and easier to read
double speedDueToAcceleration(double acceleration, int time);
double accelerationFromButton(double buttonForce);
void clearBuffer();

int main()
{

	// initiating variables brings benefits such as: prevents undefined behavior, stops narrowing conversions, improves performance, and clearer intent
	bool validButtonForce = false;
	bool validTime = false;
	int buttonForce = 0;
	double acceleration = 0;
	int time = 0;
	double speed = 0;

	// validation button force loop
	while (!validButtonForce)
	{
		// getting button force from user
		std::cout << "Enter the button force from 0 to 10: ";
		std::cin >> buttonForce;

		// ouptputs appropriate message for invalid inputs 
		// testing out if only one line of code within if statement I void braces,
		// makes it more readable
		if (buttonForce <= 0 || buttonForce >= 10)
			std::cout << "The button force needs to be between 0 and 10.\n";
		
		else if (std::cin.fail())
			std::cout << "You entered something that is not a number. Please Try again.\n";
		
		else
			validButtonForce = true; // exits loop

		clearBuffer();
	}
	
	// validating time loop
	while(!validTime)
	{
		// getting time in seconds from user
		std::cout << "Enter the total acceleration time in seconds: ";
		std::cin >> time;

		if (time <= 0)
			std::cout << "The total acceleration time must be greater than 0.\n";

		else if (std::cin.fail())
			std::cout << "You entered something that is not a number. Please Try again.\n";
		
		else
			validTime = true; // exits loops

		clearBuffer();
	}

	// invoking function
	acceleration = accelerationFromButton(buttonForce); // (argument) - when invoking/calling the function, although gets use interchangeably with parameters
	speed = speedDueToAcceleration(acceleration, time);

	// outputting results and header for tables
	std::cout << "Acceleration is " << acceleration << " m/s^2\n";
	std::cout << std::left << std::setw(14) << std::setfill(' ')  << "Time in s"  << " Speed in m/s";
	std::cout << std::left << std::setw(30) << std::setfill('*')  << " \n";

	// using a counter, incremets of 3 till reaching time
	int counter = 0;

	while (counter <= time)
	{
		std::cout << '\n' << std::left << std::setw(15) << std::setfill(' ') << counter 
			<< std::fixed << std::setprecision(3) << (acceleration * counter);
		 
		counter += 3;
	}
	
	// outputting last line if time is not divisible by 3 by taking the difference from time and counter
	if (time % 3 != 0)
	{
		counter += (time - counter);

		std::cout << '\n' << std::left << std::setw(15) << std::setfill(' ') << counter
			<< std::fixed << std::setprecision(3) << (acceleration * counter);
	}

}

// Functions

/*
* Param:
* Double Acceleration
* Int Time
*
* Description:
* Takes an acceleration and time value and returns the speed.
* The time is given in seconds and the acceleration is given in m/s2.
* The formula for calculating speed is s = a * t where a is acceleration and t is time.
*/
double speedDueToAcceleration(double acceleration, int time) // (parameters) - withing function definition
{
	// initiating variables
	double s = 0;

	// formula s = a * t to find speed
	s = acceleration * time;

	// returning value
	return s;
}

/*
* Param:
* Double buttonForce
*
* Description:
* Takes a double between 0 and 10 representing how hard the user is pressing the acceleration button and converts it to an acceleration in m/s2.
* Use the formula a = f *  0.463 where f is the buttonForce and 0.463 is the force to acceleration conversion constant.
*/
double accelerationFromButton(double buttonForce)
{

	// initiating variable
	double a = 0;

	// a = f * 0.463
	a = buttonForce * 0.463;

	// returning value
	return a;
}

// clears input buffer and makes it reuseable 
void clearBuffer()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
=======
/*
* Author: Kevin Ramirez
* Date: 8/14/26
* Program: RacingGame.cpp
* Purpose: Calculate speed of the car based on acceleration and time. 
* Acceleration will be based off users force on button (in this case user will input a force between 0-10)
*/

#include <iostream>
#include <iomanip>
#include <limits> // cin.ingore()

// function prototypes, helps make it cleaner and easier to read
double speedDueToAcceleration(double acceleration, int time);
double accelerationFromButton(double buttonForce);
void clearBuffer();

int main()
{

	// initiating variables brings benefits such as: prevents undefined behavior, stops narrowing conversions, improves performance, and clearer intent
	bool validButtonForce = false;
	bool validTime = false;
	int buttonForce = 0;
	double acceleration = 0;
	int time = 0;
	double speed = 0;

	// validation button force loop
	while (!validButtonForce)
	{
		// getting button force from user
		std::cout << "Enter the button force from 0 to 10: ";
		std::cin >> buttonForce;

		// ouptputs appropriate message for invalid inputs 
		// testing out if only one line of code within if statement I void braces,
		// makes it more readable
		if (buttonForce <= 0 || buttonForce >= 10)
			std::cout << "The button force needs to be between 0 and 10.\n";
		
		else if (std::cin.fail())
			std::cout << "You entered something that is not a number. Please Try again.\n";
		
		else
			validButtonForce = true; // exits loop

		clearBuffer();
	}
	
	// validating time loop
	while(!validTime)
	{
		// getting time in seconds from user
		std::cout << "Enter the total acceleration time in seconds: ";
		std::cin >> time;

		if (time <= 0)
			std::cout << "The total acceleration time must be greater than 0.\n";

		else if (std::cin.fail())
			std::cout << "You entered something that is not a number. Please Try again.\n";
		
		else
			validTime = true; // exits loops

		clearBuffer();
	}

	// invoking function
	acceleration = accelerationFromButton(buttonForce); // (argument) - when invoking/calling the function, although gets use interchangeably with parameters
	speed = speedDueToAcceleration(acceleration, time);

	// outputting results and header for tables
	std::cout << "Acceleration is " << acceleration << " m/s^2\n";
	std::cout << std::left << std::setw(14) << std::setfill(' ')  << "Time in s"  << " Speed in m/s";
	std::cout << std::left << std::setw(30) << std::setfill('*')  << " \n";

	// using a counter, incremets of 3 till reaching time
	int counter = 0;

	while (counter <= time)
	{
		std::cout << '\n' << std::left << std::setw(15) << std::setfill(' ') << counter 
			<< std::fixed << std::setprecision(3) << (acceleration * counter);
		 
		counter += 3;
	}
	
	// outputting last line if time is not divisible by 3 by taking the difference from time and counter
	if (time % 3 != 0)
	{
		counter += (time - counter);

		std::cout << '\n' << std::left << std::setw(15) << std::setfill(' ') << counter
			<< std::fixed << std::setprecision(3) << (acceleration * counter);
	}

}

// Functions

/*
* Param:
* Double Acceleration
* Int Time
*
* Description:
* Takes an acceleration and time value and returns the speed.
* The time is given in seconds and the acceleration is given in m/s2.
* The formula for calculating speed is s = a * t where a is acceleration and t is time.
*/
double speedDueToAcceleration(double acceleration, int time) // (parameters) - withing function definition
{
	// initiating variables
	double s = 0;

	// formula s = a * t to find speed
	s = acceleration * time;

	// returning value
	return s;
}

/*
* Param:
* Double buttonForce
*
* Description:
* Takes a double between 0 and 10 representing how hard the user is pressing the acceleration button and converts it to an acceleration in m/s2.
* Use the formula a = f *  0.463 where f is the buttonForce and 0.463 is the force to acceleration conversion constant.
*/
double accelerationFromButton(double buttonForce)
{

	// initiating variable
	double a = 0;

	// a = f * 0.463
	a = buttonForce * 0.463;

	// returning value
	return a;
}

// clears input buffer and makes it reuseable 
void clearBuffer()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
