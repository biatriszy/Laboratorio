#include <iostream>
#include <Windows.h>
#include <string>

void musica() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	cout << "Se for a última vez que a gente se beija, meu bem" << endl;
	cout << "Você pode me beijar como se fosse a primeira vez?" << endl;
	cout << "Quando éramos jovens, cheios de amor" << endl;
	cout << "Sem saber que íamos nos machucar" << endl;
	cout << "Se for a última vez que a gente se toca, meu bem" << endl;
	cout << "Estou segurando firme" << endl;
	cout << "Mas nada é pior do que saber que será a última vez no seu universo." << endl;

	return;
};

void boletim() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	cout << "ALUNO(A)                  NOTA\n";
	cout << "==============================\n";
	cout << "ALINE                      9.0\n";
	cout << "MÁRIO                      DEZ\n";
	cout << "SÉRGIO                     4.5\n";
	cout << "LUCAS                      7.0\n";

	return;
};

void menu() {

	SetConsoleOutputCP(CP_UTF8);

	std::cout << "0 - fim\n";
	std::cout << "1 - inclui\n";
	std::cout << "2 - altera\n";
	std::cout << "3 - exclui\n";
	std::cout << "4 - consulta\n";
	std::cout << "opções: " << std::endl;

	return;
}

int main() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	int idade = 18;
	char letra = 'C';
	float preco = 15.69;
	double valor = 54.8547;
	bool verdade = true;
	bool falso = false;
	

	cout << "minha idade é: " << idade << endl;
	cout << "uma letra: " << letra << endl;
	cout << "preço: " << preco << endl;
	cout << "valor: " << valor << endl;
	cout << "verdade em C++ é: " << verdade << "\ne falso é: " << falso << endl;




	return 0;
};




