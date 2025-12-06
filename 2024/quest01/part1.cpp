#include <iostream>
#include <string>
#include <fstream>

int	main(int argc, char **argv)
{
	///////////////////////////////////////////////////////
	if (argc != 2)
	{
		std::cout << "Usage : ./a.out <input.txt>\n";
		return (1);
	}
	std::ifstream	file(argv[1]);
	std::string 	line;
	std::getline(file, line);
	///////////////////////////////////////////////////////
	
	int count = 0;
	for (auto it : line)
	{
		if (it == 'B')
			count++;
		else if (it == 'C')
			count += 3;
	}
	std::cout << "We need " << count << " potions\n";
	return (0);
}
