#ifndef MAGASIN_H
#define MAGASIN_H
#include <vector>
#include "Product.h"
#include "Client.h"
#include "Order.h"
#include <iostream>
class Magasin {
private:
	std::vector<Product> _products;
	std::vector<Client> _clients;
	std::vector<Order> _orders;
public:
	Magasin(std::vector<Product> products, std::vector<Client> clients, std::vector<Order> orders);
	const std::vector<Product>& getProduit() const;
	const std::vector<Client>& getClient() const;
	const std::vector<Order>& getCommande() const;
	void setProduit(std::vector<Product>& prod) ;
	void setClient(std::vector<Client>& cli);
	void setCommande(std::vector<Order>& com) ;
	void afficherProduits() const;
	void chercherProduitParTitre(std::string& t) const;
	void changerQuantiteparTitre(std::string& t, int& q);
};

#endif