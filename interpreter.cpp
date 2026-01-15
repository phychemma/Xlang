#include "interpreter.h"
#include <iostream>

int Interpreter::eval(Expr* e){
	if(auto n = dynamic_cast<NumberExpr*>(e)){
		return n->value;
	}
	if(auto v = dynamic_cast<VarExpr*>(e)){
		return vars[v->name];
	}
	if(auto v= dynamic_cast<BinaryExpr*>(e)){
		return eval(v->left) + eval(v->right);
	}
	return 0;
}

void Interpreter::execute(Stmt* s){
	if(auto l = dynamic_cast<LetStmt*>(s)){
		vars[l->name] = eval(l->value);
	}
	if(auto p = dynamic_cast<PrintStmt*>(s)){
		std::cout<<eval(p->value)<<std::endl;
	}
}


