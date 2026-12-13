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

void variaveis() {

	/*using namespace std;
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

	cout << "tamanho de int é: " << sizeof(int) << " bytes" << endl;
	cout << "tamanho de bool é: " << sizeof(bool) << " bytes" << endl;
	cout << "tamanho de string é: " << sizeof(string) << " bytes" << endl;
	cout << "tamanho de double é: " << sizeof(double) << " bytes" << endl;
	cout << "tamanho de float é: " << sizeof(float) << " bytes" << endl;
	cout << "tamanho de char é: " << sizeof(char) << " bytes" << endl;


	short varint2;
	long varint1;
	unsigned varint3;

	cout << endl;
	cout << "para programas que necessitam economizar o máximo de memória possível, é interessante usar 'short' invés de 'int'. Fica: short variavel.\n";
	cout << "Um short usa: " << sizeof(short) << " bytes de memória." << endl;
	cout << endl;
	cout << "Para um programa em que existe o máximo de precisão numérica possível, economizar espaço na memória pra isso não é necessário.\n";
	cout << "Para isso, utilizamos a variável de int 'long'. Essa variável trabalha com um grande volume de números, ela usa: " << sizeof(long) << " bytes de memória." << endl;
	cout << endl;
	cout << "Para programas em que não vai trabalhar com números negativos, é interessante usar a variável de int 'unsigned'. Esta variável utiliza: " << sizeof(unsigned) << " bytes de memória.\n";
	cout << endl;

	cout << sizeof(long) << endl;
	cout << sizeof(short) << endl;
	cout << sizeof(unsigned short) << endl;
	cout << sizeof(int) << endl;
	cout << sizeof(unsigned int) << endl;
	cout << sizeof(long) << endl;
	cout << sizeof(unsigned long) << endl;
	*/


	return;
};

int main() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	// soma

	cout << 21 + 78 << endl;

	// ou

	int valor1 = 21, valor2 = 78;
	cout << valor1 + valor2 << endl;
	cout << endl;

	// subtração

	cout << 10 - 5 << endl;

	int valor3 = 10, valor4 = 5;
	cout << valor3 - valor4 << endl;




	return 0;
};

void revisao() {

	using namespace std;
	SetConsoleOutputCP(CP_UTF8);

	cout << "quebra de linha 1\n";
	cout << "quebra de linha 2" << endl;
	cout << "visualização de espaço da variável " << sizeof(int);
	cout << "visualização de espaço da variável " << sizeof(unsigned);
	cout << "visualização de espaço da variável " << sizeof(unsigned int);
	cout << "visualização de espaço da variável " << sizeof(long);
	cout << "visualização de espaço da variável " << sizeof(short);
	cout << "visualização de espaço da variável " << sizeof(int long);
	cout << "visualização de espaço da variável " << sizeof(char);
	cout << "visualização de espaço da variável " << sizeof(string);
	cout << "visualização de espaço da variável " << sizeof(bool);
	cout << "visualização de espaço da variável " << sizeof(float);
	cout << "visualização de espaço da variável " << sizeof(double);

	int P = 15;
    char Z;
	double N = 5.7;
	float H = 5.47;
	bool verdade = true;
	bool falso = false;
	

	int A, B;
	A = 5, B = 4;

	cout << A + B;
	cout << 5 + 4;

	int C, D, E;
	C = 5, D = 4, E = A + B;

	cout << E;

	int a, b;
	a = 5, b = 2;

	cout << a - b;
	cout << 5 - 2;

	int c, d, e;
	c = 5, d = 2, e = c - d;

	cout << e;

};

















