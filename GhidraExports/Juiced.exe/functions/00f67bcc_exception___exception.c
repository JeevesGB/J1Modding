// exception::~exception at 00f67bcc

/* Library Function - Single Match
    public: virtual __thiscall exception::~exception(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release */

void __thiscall exception::~exception(exception *this)

{
  *(undefined **)this = &DAT_00421eac;
  if (*(int *)(this + 4) != 0) {
    _free(*(void **)(this + 4));
  }
  return;
}

