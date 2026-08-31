def es_bisiesto(anio):
    """Verifica si un año es bisiesto."""
    return (anio % 4 == 0 and anio % 100 != 0) or (anio % 400 == 0)

def es_fecha_valida(dia, mes, anio):
    """Verifica que la fecha ingresada sea válida."""
    if anio < 1 or mes < 1 or mes > 12 or dia < 1:
        return False
    
    dias_por_mes = [0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]
    
    if mes == 2 and es_bisiesto(anio):
        max_dias = 29
    else:
        max_dias = dias_por_mes[mes]
        
    return dia <= max_dias

def calcular_edad(d_nac, m_nac, a_nac, d_act, m_act, a_act):
    """Calcula la edad exacta comparando nacimiento y fecha actual."""
    edad = a_act - a_nac
    # Si aún no llegó el mes de cumple, o si es el mes pero no llegó el día, resta 1
    if m_act < m_nac or (m_act == m_nac and d_act < d_nac):
        edad -= 1
    return edad

def main():
    print("--- CALCULADORA DE EDAD PROFESIONAL (PYTHON) ---")
    
    print("\n-- Ingrese Fecha de Nacimiento --")
    d_nac = int(input("Día: "))
    m_nac = int(input("Mes: "))
    a_nac = int(input("Año: "))
    
    if not es_fecha_valida(d_nac, m_nac, a_nac):
        print(" Error: Fecha de nacimiento no válida.")
        return

    print("\n-- Ingrese Fecha Actual --")
    d_act = int(input("Día: "))
    m_act = int(input("Mes: "))
    a_act = int(input("Año: "))
    
    if not es_fecha_valida(d_act, m_act, a_act):
        print(" Error: Fecha actual no válida.")
        return

    edad = calcular_edad(d_nac, m_nac, a_nac, d_act, m_act, a_act)
    print(f"\n Tiene exactamente {edad} años.")

if __name__ == "__main__":
    main()