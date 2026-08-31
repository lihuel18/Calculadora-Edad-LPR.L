#include <iostream>
using namespace std;

// Verifica si un año es bisiesto
bool es_bisiesto(int anio) {
    return (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
}

// Verifica que la fecha sea válida
bool es_fecha_valida(int dia, int mes, int anio) {
    if (anio < 1 || mes < 1 || mes > 12 || dia < 1) return false;

    int dias_por_mes[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int max_dias = (mes == 2 && es_bisiesto(anio)) ? 29 : dias_por_mes[mes];

    return dia <= max_dias;
}

// Calcula la edad exacta
int calcular_edad(int d_nac, int m_nac, int a_nac, int d_act, int m_act, int a_act) {
    int edad = a_act - a_nac;
    if (m_act < m_nac || (m_act == m_nac && d_act < d_nac)) {
        edad--;
    }
    return edad;
}

int main() {
    int d_nac, m_nac, a_nac;
    int d_act, m_act, a_act;

    cout << "--- CALCULADORA DE EDAD PROFESIONAL (C++) ---" << endl;

    cout << "\n-- Ingrese Fecha de Nacimiento --" << endl;
    cout << "Dia: "; cin >> d_nac;
    cout << "Mes: "; cin >> m_nac;
    cout << "Anio: "; cin >> a_nac;

    if (!es_fecha_valida(d_nac, m_nac, a_nac)) {
        cout << "Error: Fecha de nacimiento no valida." << endl;
        return 0;
    }

    cout << "\n-- Ingrese Fecha Actual --" << endl;
    cout << "Dia: "; cin >> d_act;
    cout << "Mes: "; cin >> m_act;
    cout << "Anio: "; cin >> a_act;

    if (!es_fecha_valida(d_act, m_act, a_act)) {
        cout << "Error: Fecha actual no valida." << endl;
        return 0;
    }

    int edad = calcular_edad(d_nac, m_nac, a_nac, d_act, m_act, a_act);
    cout << "\nTiene exactamente " << edad << " anos." << endl;

    return 0;
}