#pragma once
#include <string>

struct Expr{
	virtual ~Expr() = default;
};

struct NumberExpr : Expr{
	int value;
	NumberExpr(int num) : value(num){}
};

struct VarExpr : Expr{
	std::string name;
	VarExpr(const std::string &n) : name(n){}
};

struct BinaryExpr : Expr{
	Expr *left;
	Expr *right;
	BinaryExpr(Expr *l, Expr *r): left(l), right(r){} 
};

struct Stmt{
	virtual ~Stmt() = default;
};

struct LetStmt : Stmt{
	std::string name;
	Expr *value;
	LetStmt(const std::string& n, Expr* v): name(n), value(v){}
};

struct PrintStmt : Stmt{
	Expr* value;
	PrintStmt(Expr* v): value(v){}
};
