#include<iostream>
#include "Magasin.h"
#include <vector>
#include "Product.h"
#include "Client.h"
#include "Order.h"
int main() {
	std::vector<Product> products;
	std::vector<Client> clients;
	std::vector<Order> orders;
	Magasin magasin(products, clients, orders);
	std::cout << "Magasin created with " 
			  << magasin.getProduit().size() << " products, "
			  << magasin.getClient().size() << " clients, and "
			  << magasin.getCommande().size() << " orders." << std::endl;
	return 0;
}