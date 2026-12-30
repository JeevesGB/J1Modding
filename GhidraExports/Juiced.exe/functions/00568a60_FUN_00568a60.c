// FUN_00568a60 at 00568a60

int __fastcall FUN_00568a60(char *param_1)

{
  char cVar1;
  undefined2 *in_EAX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 == (char *)0x0) {
    *in_EAX = 0;
    return 1;
  }
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    iVar2 = FUN_00568930();
    param_1 = param_1 + iVar2;
    iVar3 = iVar3 + 1;
    in_EAX = in_EAX + 1;
    cVar1 = *param_1;
  }
  *in_EAX = 0;
  return iVar3 + 1;
}

