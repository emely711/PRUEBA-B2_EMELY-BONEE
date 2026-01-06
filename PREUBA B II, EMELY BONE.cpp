#include<iostream>
#include<vector>
#include<string>

using namespace std;

struct Carrera{
	string placa;
	string propietario;
	int puntos;
};


void agregar(vector<Carrera> &carreras){
	Carrera c;
	
	int num;
	cout<<"Cuantos va a ingresar: ";
	cin>>num;
	
	for(int i=0;i<num;i++){
		cout<<"Placa: ";
		cin>>c.placa;
		cout<<"Propietario: ";
		cin.ignore();
		getline(cin, c.propietario);
		cout<<"Puntos: ";
		cin>>c.puntos;
		
		carreras.push_back(c);
	}
	
}

void mostrar(vector<Carrera> &carreras){
	cout<<"==== MOTOS REGISTRADAS ===="<<endl;
	
	for(int i=0;i<int(carreras.size());i++){
		cout<<"Placa: "<<carreras[i].placa<<endl;
		cout<<"Propietario: "<<carreras[i].propietario<<endl;
		cout<<"Puntos: "<<carreras[i].puntos;
		cout<<endl;
	}
}

void actualizar(vector<Carrera> &carreras){
	string actualiz;
	int encontrado=0;
	
	cout<<"Ingrese la placa de la moto a actualizar: ";
	cin>>actualiz;
	
	for(int i=0;i<int(carreras.size());i++){
		if(carreras[i].placa==actualiz){
			cout<<"Nuevo Propietario: ";
			cin.ignore();
			getline(cin, carreras[i].propietario);
			cout<<"Nuevos Puntos: ";
			cin>>carreras[i].puntos;
			encontrado = 1;

		}
	}
	if(encontrado==0){
		cout<<"No se encontro la moto."<<endl;
	}
	
	
}



void puntoss(vector<Carrera> &carreras){
	int mayor=carreras[0].puntos;
	int menor=carreras[0].puntos;
	int pos, pos1;
	
	
	for(int i=0;i<int(carreras.size());i++){
		if(carreras[i].puntos>mayor){
			mayor=carreras[i].puntos;
			pos=i;
		}	
	}
	
	for(int i=0;i<int(carreras.size());i++){
		if(carreras[i].puntos<menor){
			menor=carreras[i].puntos;
			pos1=i;
		}
	}
	cout<<"Myor puntaje: "<<mayor<<endl;
	cout<<"Menor Puntaje: "<<menor<<endl;

	
}


int main(){
	vector<Carrera> carreras;
	int opcion;
	
	do{
		cout<<"==== CARRERA DE MOTOS ===="<<endl;
		cout<<"1. Agregar"<<endl;
		cout<<"2. Mostrar"<<endl;
		cout<<"3. Actalizar"<<endl;
		cout<<"4. Mostrar puntos"<<endl;
		cout<<"Ingrese una opcion: ";
		cin>>opcion;
		
		switch (opcion) {
			case 1:
				agregar(carreras);
				break;
			case 2:
				mostrar(carreras);
				break;
			case 3:
				actualizar(carreras);
				break;		
			case 4:
				cout<<"Saliendo..."<<endl;
				break;
			default:
				cout<<"Opcion invalida."<<endl;
				break;
		}
		
	}while(opcion !=4);
		
	return 0;
	
}










