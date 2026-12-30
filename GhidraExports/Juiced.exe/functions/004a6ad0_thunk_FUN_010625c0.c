// thunk_FUN_010625c0 at 004a6ad0

int __fastcall thunk_FUN_010625c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x20);
  iVar3 = 5;
  do {
    if ((((char)piVar2[-4] != '\0') && (*(char *)((int)piVar2 + -0xf) == '\0')) && (*piVar2 == 2)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x1d] != '\0') && (*(char *)((int)piVar2 + 0x75) == '\0')) &&
       (piVar2[0x21] == 2)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x3e] != '\0') && (*(char *)((int)piVar2 + 0xf9) == '\0')) &&
       (piVar2[0x42] == 2)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x5f] != '\0') && (*(char *)((int)piVar2 + 0x17d) == '\0')) &&
       (piVar2[99] == 2)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x80] != '\0') && (*(char *)((int)piVar2 + 0x201) == '\0')) &&
       (piVar2[0x84] == 2)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0xa1] != '\0') && (*(char *)((int)piVar2 + 0x285) == '\0')) &&
       (piVar2[0xa5] == 2)) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar2 + 0xc6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

