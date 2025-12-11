#include "Magasin.h"
#include <vector>
#include "Product.h"
#include "Client.h"
#include "Order.h"
Magasin::Magasin(std::vector<Product> products, std::vector<Client> clients, std::vector<Order> orders) : _products(products), _clients(clients), _orders(orders) {}
const std::vector<Product>& Magasin::getProduit() const {
		return _products;
}
const std::vector<Client>& Magasin::getClient() const{
		return _clients;
}
const std::vector<Order>& Magasin::getCommande() const {
		return _orders;
}
void Magasin::setProduit(std::vector<Product>& prod) {
	for (int i = 0; i < prod.size(); i++) {
		_products.push_back(prod[i]);
	}
}
void Magasin::setClient(std::vector<Client>& cli) {
		_clients = cli;
}
void Magasin::setCommande(std::vector<Order>& com) {
		_orders = com;
}
void Magasin::afficherProduits() const {
	for (int i = 0; i < _products.size(); i++) {
		std::cout << _products[i] << std::endl;
	}
}
void Magasin::chercherProduitParTitre(std::string& t) const {
		for (int i = 0; i < _products.size(); i++) {
		if (_products[i].getTitre() == t) {
			std::cout << _products[i] << std::endl;
		} else {
			std::cout << "Produit n'existe plus" << std::endl;
		}
	}
}
void Magasin::changerQuantiteparTitre(std::string& t, int& q) {
	for (int i = 0; i < _products.size(); i++) {
		if (_products[i].getTitre() == t) {
			_products[i].setQuantite(q);
		}
		else {
			std::cout << "Produit n'existe pas dans le systeme" << std::endl;
		}
	}
}
