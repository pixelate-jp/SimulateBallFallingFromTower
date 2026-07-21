#include <iostream>

namespace Constants
{
	constexpr double gravity{ 9.8 };
}

double towerHeight()
{
	std::cout << "Enter height of tower in meters: ";
	double h{};
	std::cin >> h;
	return h;
}

double ballHeight(double t)
{
	return 0.5 * (Constants::gravity) * t * t;
}

int main()
{
	char ok{ 'y' };
	
	while (ok == 'y')
	{
		double th{ towerHeight() };
		if (th > 0 )
		{
			for (int i{ 0 }; th - ballHeight(i) >= 0;++i)
			{
				std::cout << "Height of Ball from Ground at " << i << " secs is " << th - ballHeight(i) << '\n';
			}
			std::cout << "Do you want to calculate again? (y/n)";
			std::cin >> ok;
		} 
		else if (th < 0)
		{
			std::cout << "Invalid Tower Height Entered\n";
			std::cout << "Do you want try again? (y/n)";
			std::cin >> ok;
		}
	}
}