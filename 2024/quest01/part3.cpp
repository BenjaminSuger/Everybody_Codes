#include <iostream>
#include <string>
#include <fstream>

/*
 * A = 0
 * B = 1
 * C = 3
 * D = 5
*/

int	assignation(char letter)
{
	if (letter == 'A')
		return 0;
	else if (letter == 'B')
		return 1;
	else if (letter == 'C')
		return 3;
	else if (letter == 'D')
		return 5;
	else
		return 0;
}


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
	int i = 0, count = 0, bonus, nb_monsters;

	while (line[i] && line[i+1] && line[i+2])
	{
		nb_monsters = 0;
		for (int j = 0; j < 3; j++){
			if (line[i + j] != 'x')
				nb_monsters++;
		}
		if (nb_monsters == 1)
			bonus = 0;
		else if (nb_monsters == 2)
			bonus = 2;
		else if (nb_monsters == 3)
			bonus = 6;
		else
			bonus = 0;
		count += assignation(line[i]) + assignation(line[i + 1]) + assignation(line[i + 2]) + bonus;
		i += 3;
	}
	std::cout << "the number of potions is " << count << "\n";
	return (0);
}
