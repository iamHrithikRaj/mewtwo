#ifndef mewtwo_compiler_h
#define mewtwo_compiler_h

#include "object.h"
#include "vm.h"

ObjFunction* compile(const char* source);
void markCompilerRoots();


#endif