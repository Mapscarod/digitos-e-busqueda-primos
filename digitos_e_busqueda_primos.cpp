#include <iostream>
#include <fstream>
#define N 1000
using namespace std;
int main()
{
  ofstream numero("salida.txt");

  int i,j,q,x;
	int longitud;
	longitud = N + 2;
  int A[longitud];
  A[0] = 2;
  for(i = 1; i < longitud; ++i) {
      A[i] = 1;
	}
	numero << 2 << ".";
	for(i = 1; i < N; ++i) {
		q = 0;
		for(j = longitud - 1; j > 0; --j) {
          x  = 10 * A[j] + q;
          q = x / (j + 1);
      		A[j] = x - q*(j + 1);
      		//A[j] = x % (j + 1);
    	}
      numero << q;
 	}
 	numero.close();

 	ifstream leer("salida.txt");
  char c;
  // 2 ^ 64 - 1
  int numeros[N];
  leer >> c;
  numeros[0] = c - '0';
  leer >> c;
  for(int k = 1; k < N; k++) {
      leer >> c;
      numeros[k] = c - '0'; //para que lea los caracteres como numeros
  }
  long long n; //numero de orden 10^10
  for(int k = 0; k < N; k++) {
      n = 0;
      for(int p = 0; p < 10; p++) {
          n = (n*10ll) + numeros[k + p]; // 10 long long
      }
      //d <= (int)(sqrt(n)) libreria math
      bool primo = true;
      for(long long d = 2; d*d <= n; d++) {
          if( (n / d) * d == n ) {
              primo = false;
              break;
          }
          //if( n % d == 0)
      }

      if(primo) {
          cout << n << endl;
          break;
      }
  }
    return(0);
}
