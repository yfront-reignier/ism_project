#include <vector>
#include <string>

struct particules {
	std::vector<double> x, y, z;
};

particules create_table(std::string file, int N_particules_total);
