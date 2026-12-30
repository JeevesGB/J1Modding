// exception::exception at 00f5f0df

/* Library Function - Single Match
    public: __thiscall exception::exception(char const * const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  void *pvVar2;
  
  *(undefined4 *)this = 0x4210d8;
  sVar1 = _strlen(*param_1);
  pvVar2 = _malloc(sVar1 + 1);
  *(void **)(this + 4) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    FUN_00f5dd9c(pvVar2,*param_1);
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}

