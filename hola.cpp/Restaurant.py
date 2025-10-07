

menu = {
    "parrilla": {
        "1": {"nombre": "Tira de res", "precio": 18},
        "2": {"nombre": "Tira de cerdo", "precio": 16},
        "3": {"nombre": "Churrasco", "precio": 20},
        "4": {"nombre": "Chuleta", "precio": 14},
        "5": {"nombre": "Corte argentino", "precio": 22},
        "6": {"nombre": "Pollo a la parrilla", "precio": 12}
    },
    "acompañamientos": {
        "7": {"nombre": "Papas fritas", "precio": 5},
        "8": {"nombre": "Ensalada mixta", "precio": 4},
        "9": {"nombre": "Arroz", "precio": 3}
    },
    "bebidas": {
        "10": {"nombre": "Chicha morada", "precio": 3},
        "11": {"nombre": "Limonada natural", "precio": 2.5},
        "12": {"nombre": "Limonada cherry", "precio": 3},
        "13": {"nombre": "Maracuyá", "precio": 3},
        "14": {"nombre": "Sangría", "precio": 4}
    }
}

pedido_actual = []

def mostrar_menu():
    print("\n--- MENÚ DE EL PASEILLO ---")
    for categoria, items in menu.items():
        print(f"\n{categoria.upper()}:")
        for clave, datos in items.items():
            print(f"{clave}. {datos['nombre']} - ${datos['precio']}")

def tomar_pedido():
    while True:
        mostrar_menu()
        seleccion = input("Ingresa el número del producto (o 'fin' para terminar): ")
        if seleccion.lower() == 'fin':
            break
        encontrado = False
        for categoria in menu.values():
            if seleccion in categoria:
                pedido_actual.append(categoria[seleccion])
                print(f"{categoria[seleccion]['nombre']} agregado al pedido.")
                encontrado = True
                break
        if not encontrado:
            print("Producto no válido. Intenta de nuevo.")

def mostrar_total():
    total = sum(item["precio"] for item in pedido_actual)
    print("\n--- TU PEDIDO EN EL PASEILLO ---")
    for item in pedido_actual:
        print(f"{item['nombre']} - ${item['precio']}")
    print(f"\n💰 Total a pagar: ${total:.2f}")

# Programa principal
print(" Bienvenido a EL PASEILLO – Restaurante de Parrillas ")
tomar_pedido()
mostrar_total()
