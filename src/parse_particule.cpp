#include "parse_particule.hpp"
#include <fstream>
#include <iostream>

particules create_table(std::string name, int N_particules_total) {
	std::ifstream file(name);

	if(!file.is_open()) {
		std::cerr << "Error: the file " << name << " can't be opened\n";
		exit(1);
	}

	std::cout << "File " << name << " opened\n";

	particules results;
	results.x.resize(N_particules_total);
	results.y.resize(N_particules_total);
	results.z.resize(N_particules_total);

	std::string entete;
	std::getline(file, entete);

	for(int i = 0; i < N_particules_total; i++) {
		int type;
		file >> type >> results.x[i] >> results.y[i] >> results.z[i];
	}

	std::cout << "Table created successfully !\n";

	return results;
}
