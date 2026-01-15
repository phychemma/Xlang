#pragma once
#include <unordered_map>
#include "ast.h"

class Interpreter{
	std::unordered_map<std::string, int> vars;
	public:
	void execute(Stmt *s);
	int eval(Expr *e);
};
