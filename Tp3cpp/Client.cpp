#include "Client.h"
#include <string>
#include "Product.h"
#include<vector>
Client::Client(std::string id, std::string prenom, std::string nom, std::vector<Product> panier) : id_(id), prenom_(prenom), nom_(nom), panier_(panier) {}
const std::string& Client::getId() const {
	return id_;
}
const std::string& Client::getPrenom() const {
	return prenom_;
}
const std::string& Client::getNom() const {
	return nom_;
}
const std::vector<Product>& Client::getPanier() const {
	return panier_;
}