#pragma once
struct Vecteur
{
	void operator +=(Vecteur const& autre); 
	void operator -=(Vecteur const& autre); 
	Vecteur operator *(float coefficient) const;
	float x{ 0.f };
	float y{ 0.f };

};

