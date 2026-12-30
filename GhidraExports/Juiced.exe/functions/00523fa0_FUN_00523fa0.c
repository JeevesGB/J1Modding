// FUN_00523fa0 at 00523fa0

undefined4 __thiscall FUN_00523fa0(int param_1,int param_2)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00523d60();
  pcVar2 = in_EAX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = _strncmp(*(char **)(param_1 + 4),in_EAX,(int)pcVar2 - (int)(in_EAX + 1));
  if (iVar3 == 0) {
    if (param_2 != 0) {
      uVar4 = FUN_00408e42();
      return uVar4;
    }
    return 1;
  }
  return 0;
}

