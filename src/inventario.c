#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};

struct Node* head = NULL;

// Crear nuevo nodo
struct Node* createNode(int id, char name[], int stock) {
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    newNode->id = id;
    strcpy(newNode->name, name);
    newNode->stock = stock;
    newNode->next = NULL;
    return newNode;
}

// Insertar al inicio
void insertAtBeginning(int id, char name[], int stock) {
    struct Node* newNode = createNode(id, name, stock);
    newNode->next = head;
    head = newNode;
    printf("✅ Producto insertado al inicio.\n");
}

// Insertar al final
void insertAtEnd(int id, char name[], int stock) {
    struct Node* newNode = createNode(id, name, stock);
    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }
    printf("✅ Producto insertado al final.\n");
}

// Buscar producto por ID
struct Node* searchById(int id) {
    struct Node* temp = head;
    while (temp != NULL) {
        if (temp->id == id) return temp;
        temp = temp->next;
    }
    return NULL;
}

// Actualizar stock
void updateStock(int id, int newStock) {
    struct Node* product = searchById(id);
    if (product == NULL) {
        printf("❌ Producto no encontrado.\n");
    } else {
        product->stock = newStock;
        printf("🔁 Stock actualizado correctamente.\n");
    }
}

// Eliminar producto por ID
void deleteById(int id) {
    struct Node* temp = head;
    struct Node* prev = NULL;

    if (temp != NULL && temp->id == id) {
        head = temp->next;
        free(temp);
        printf("🗑️ Producto eliminado.\n");
        return;
    }

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("❌ Producto no encontrado.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("🗑️ Producto eliminado.\n");
}

// Listar inventario completo
void listInventory() {
    struct Node* temp = head;
    if (temp == NULL) {
        printf("⚠️ Inventario vacío.\n");
        return;
    }

    printf("\n📦 Inventario actual:\n");
    printf("%-5s | %-20s | %-6s\n", "ID", "Nombre", "Stock");
    printf("----------------------------------------\n");
    while (temp != NULL) {
        printf("%-5d | %-20s | %-6d\n", temp->id, temp->name, temp->stock);
        temp = temp->next;
    }
    printf("----------------------------------------\n");
}

// Menú principal
void menu() {
    int opcion, id, stock;
    char name[40];

    do {
        printf("\n=== MENÚ DE INVENTARIO ===\n");
        printf("1. Insertar producto al inicio\n");
        printf("2. Insertar producto al final\n");
        printf("3. Buscar producto por ID\n");
        printf("4. Actualizar stock por ID\n");
        printf("5. Eliminar producto por ID\n");
        printf("6. Listar inventario completo\n");
        printf("0. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                printf("ID: "); scanf("%d", &id);
                printf("Nombre: "); scanf(" %[^\n]", name);
                printf("Stock: "); scanf("%d", &stock);
                insertAtBeginning(id, name, stock);
                break;

            case 2:
                printf("ID: "); scanf("%d", &id);
                printf("Nombre: "); scanf(" %[^\n]", name);
                printf("Stock: "); scanf("%d", &stock);
                insertAtEnd(id, name, stock);
                break;

            case 3: {
                printf("ID a buscar: "); scanf("%d", &id);
                struct Node* product = searchById(id);
                if (product)
                    printf("✅ Producto encontrado: %d | %s | Stock: %d\n", product->id, product->name, product->stock);
                else
                    printf("❌ Producto no encontrado.\n");
                break;
            }

            case 4:
                printf("ID del producto: "); scanf("%d", &id);
                printf("Nuevo stock: "); scanf("%d", &stock);
                updateStock(id, stock);
                break;

            case 5:
                printf("ID del producto a eliminar: "); scanf("%d", &id);
                deleteById(id);
                break;

            case 6:
                listInventory();
                break;

            case 0:
                printf("👋 Saliendo del programa.\n");
                break;

            default:
                printf("⚠️ Opción inválida.\n");
        }

    } while (opcion != 0);
}

int main() {
    menu();
    return 0;
}
