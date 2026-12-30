// thunk_FUN_010584c0 at 004a6a70

int __fastcall thunk_FUN_010584c0(int param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar4 = (char *)(in_EAX + 0x10);
  iVar2 = 0x1e;
  do {
    if (((*pcVar4 != '\0') && (pcVar4[1] == '\0')) && (*(int *)(pcVar4 + 0x10) != 2)) {
      iVar1 = thunk_FUN_01069aa0();
      if (((iVar1 != 0) && (param_1 != 0)) && ((param_1 != 1 && (param_1 != 7)))) {
        iVar3 = iVar3 + 1;
      }
    }
    pcVar4 = pcVar4 + 0x84;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar3;
}

