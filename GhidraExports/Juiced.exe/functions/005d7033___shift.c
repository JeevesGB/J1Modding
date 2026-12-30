// __shift at 005d7033

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2003 Release */

void __shift(void)

{
  void *in_EAX;
  int iVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    iVar1 = FUN_005cd6d0();
    _memmove((void *)((int)in_EAX + unaff_EDI),in_EAX,iVar1 + 1);
  }
  return;
}

