// exception::exception at 0040635b

/* Library Function - Single Match
    public: __thiscall exception::exception(class exception const &)
   
   Library: Visual Studio 2003 Release */

exception * __thiscall exception::exception(exception *this,exception *param_1)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  
  *(undefined ***)this = &PTR_FUN_0040c438;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    sVar2 = _strlen(*(char **)(param_1 + 4));
    puVar3 = _malloc(sVar2 + 1);
    *(uint **)(this + 4) = puVar3;
    if (puVar3 != (uint *)0x0) {
      FUN_00407d00(puVar3,*(uint **)(param_1 + 4));
    }
  }
  return this;
}

