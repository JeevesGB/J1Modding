// exception::~exception at 00c3b840

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0103b2d4;
  if (*(int *)(this + 4) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}

