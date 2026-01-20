#include <iostream>
#include <cmath>
class Integer1
{
public:
	Integer1() : unit_(0) {};
	Integer1(int unit) : unit_(unit) {};



	friend Integer1 operator+(const Integer1& lso, const Integer1& rso)
	{
		return lso.Summ(rso);
	}
	friend Integer1 operator-(const Integer1& lso, const Integer1& rso)
	{
		return lso.Substruct(rso);
	}
	friend Integer1 operator*(const Integer1& lso, const Integer1& rso)
	{
		return lso.Multy(rso);
	}
	friend Integer1 operator/(const Integer1& lso, const Integer1& rso)
	{
		return lso.Divide(rso);
	}
	friend Integer1 operator^(const Integer1& lso, const Integer1& rso)
	{
		return lso.Power(rso);
	}

	Integer1 Summ(const Integer1& other)const
	{
		return Integer1
		(unit_ + other.unit_);
	}
	Integer1 Substruct(const Integer1& other)const
	{
		return Integer1(unit_ - other.unit_);
	}
	Integer1 Multy(const Integer1& other)const
	{
		return Integer1(unit_ * other.unit_);
	}
	Integer1 Divide(const Integer1& other)const
	{
		return Integer1(unit_ / other.unit_);
	}
	Integer1 Power(const Integer1& other)const
	{
		return Integer1(pow(unit_, other.unit_));
	}

	unsigned getnum()
	{
		return unit_;
	}


private:
	unsigned unit_;
	bool sign_;

};

int main()
{
	Integer1 num{ 5 };
	Integer1 num1{ 5 };
	Integer1 res;
	res = num ^ num1;
	std::cout << res.getnum() << "\n";
	std::cout << pow(5, 5);
}




