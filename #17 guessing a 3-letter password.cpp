// #17 guessing a 3-letter password.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

struct stPasswordSearchingInfo
{
	std::string Password = "";	std::string PasswordsSearched = ""; 	int counter = 0;
};

std::string Read3L_Password(std::string msg)
{
	std::string Password = "";
	do
	{
		std::cout << msg;
		std::cin >> Password;
	} while (Password.length() != 3);
	return Password;
}

stPasswordSearchingInfo PasswordSearching (std::string Password)
{
	stPasswordSearchingInfo PasswordSearchingInfo;
	PasswordSearchingInfo.Password = Password;
	std:: cout << std::endl;

	for (char i = 'A'; i <= 'Z'; i++)
	{
		for (char j = 'A'; j <= 'Z'; j++)
		{
			for (char m = 'A'; m <= 'Z'; m++)
			{
				PasswordSearchingInfo.counter++;

				PasswordSearchingInfo.PasswordsSearched += i;
				PasswordSearchingInfo.PasswordsSearched += j;
				PasswordSearchingInfo.PasswordsSearched += m;

				std::cout << "Trial [" << PasswordSearchingInfo.counter << "] :" << PasswordSearchingInfo.PasswordsSearched << std::endl;

				if (PasswordSearchingInfo.PasswordsSearched == Password)
				{
					PasswordSearchingInfo.Password = PasswordSearchingInfo.PasswordsSearched;
					return PasswordSearchingInfo;
				}
				else
				{
					PasswordSearchingInfo.PasswordsSearched = "";
				}
			}
		}
	}
}

void PrintPasswordSearchingInfo(stPasswordSearchingInfo PasswordSearchingInfo)
{
	std::cout << "\n\nPassword is [" << PasswordSearchingInfo.PasswordsSearched << "]" << std::endl;
	std::cout << "It was found after[" << PasswordSearchingInfo.counter << "] trials.";
}

int main()
{
	PrintPasswordSearchingInfo(PasswordSearching(Read3L_Password("Please enter a 3 capital letter password to search for: ")));
}


