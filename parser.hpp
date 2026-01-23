#pragma once
#include "lexer.hpp"
#include "ast.hpp"
#include <vector>


class Parser{
	std::vector<Token> T;
	size_t pos=0;
	public:
	Parser(const std::vector<Token> &t): T(t){}
	Token peek(){ return T[pos];}
	Token advance(){return T[pos++];}
	Stmt* parseStmt();
	Expr* parseExpr();
};


