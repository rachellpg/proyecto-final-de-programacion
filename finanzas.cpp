#include "finanzas.h"
#include "validacion.h"
#include <bits/stdc++.h>
#include <iostream>
using namespace std;
void agregar_inversor(vector<inversor>&inversiones, finanzas& financiamiento){
    inversor nuevo_inversor;
    cout<<"Agregar inversor.h\n";
    int id = (int)inversiones.size() + 1;
    string nombre = leer_texto("Nombre del inversor: ");
    double inversion = leer_double("Monto que desea introducir: $");
    nuevo_inversor.id = id;
    nuevo_inversor.nombre = nombre;
    nuevo_inversor.inversion = inversion;
    inversiones.push_back(nuevo_inversor);
    financiamiento.caja_disponible += inversion;
    financiamiento.capital_inversores += inversion;
    cout<<"Inversor registrado.Capital agregado a la caja.";

}
void mostrar_estado_financiero(const finanzas& financiamiento, const vector<inversor>& inversiones){
    cout<<"ESTADO FINANCIERO\n";
    cout<<fixed<<setprecision(2);
    cout<<"Dinero actual en caja: $"<<financiamiento.caja_disponible<<"\n";
    cout<<"Dinero total ingresado por ventas: $"<<financiamiento.total_ventas<<"\n";
    cout<<"Dinero total gastado por compras: $"<<financiamiento.total_compras<<"\n";
    cout<<"Dinero total de inversiones: $"<<financiamiento.capital_inversores<<"\n";
    cout<<"Ganancia: $"<< financiamiento.total_ventas -financiamiento.total_compras<<"\n";
    cout<<"Inversores: \n";
    for (const auto& inv : inversiones)
    {
        cout<<inv.nombre<<" : Aporto $"<<inv.inversio<<"\n";
    }
}
