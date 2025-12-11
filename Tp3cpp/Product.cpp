#include "Product.h"
#include <string>
#include <iostream>
Product::Product(std::string titre, std::string description, double prix, int quantite) : titre_(titre), description_(description), prix_(prix), quantite_(quantite) {};
const std::string& Product::getTitre() const {
	return titre_;
}
const std::string& Product::getDescription() const {
	return description_;
}
const double& Product::getPrix() const {
	return prix_;
}
const int& Product::getQuantite() const {
	return quantite_;
}
void Product::setQuantite(int& q) {
	quantite_ = q;
}
void Product::setPrix(double& p) {
	prix_ = p;
}
std::ostream& operator<<(std::ostream& os, const Product& product) {
	os << "Product Title: " << product.getTitre() << std::endl;
	os << "Description: " << product.getDescription() << std::endl;
	os	<< "Price: " << product.getPrix() <<" $" << std::endl;
	os	<< "Quantity: " << product.getQuantite() << std::endl;
	return os;
}
