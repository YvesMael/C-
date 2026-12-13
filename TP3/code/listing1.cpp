Vector v1 = CreateVector(3, 4.1, 1.0, 2.0)
Vector v2 = CreateVector(2, 4.1, 1.0);

if (v1 == v2)
	std::cout << "Les vecteurs sont identiques !" << std::endl;
else
	std::cout << "Les vecteurs sont differents !" << std::endl;

Vector v3 = CreateVector(2, 2.0, 5.3);
Vector v4 = v2 + v3;
