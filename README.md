# 🧾 Inventario Básico – Lista Enlazada Simple (C)

### 👨‍💻 Descripción
Programa en C que gestiona un inventario de productos (id, nombre, stock) mediante una **lista enlazada simple (Singly Linked List)**, permitiendo agregar, buscar, actualizar, eliminar y listar productos.

---

### ⚙️ Funcionalidades
- Insertar producto al **inicio** o **final**.
- **Buscar** producto por ID.
- **Actualizar** stock por ID.
- **Eliminar** producto por ID.
- **Listar** inventario completo.

---

### 🧩 Estructura usada
```c
struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};
