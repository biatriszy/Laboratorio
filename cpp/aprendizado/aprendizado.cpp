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

void saudacao() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	cout << "Olá, seja bem vindo(a)!" << endl;
};

void quadrado() {

	using namespace std;

	cout << "     ********                " << endl;
	cout << "     *      *                " << endl;
	cout << "     *      *                " << endl;
	cout << "     ********                " << endl;

};

int main() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	quadrado();
	cout << "\n";
	
	return 0;
};



