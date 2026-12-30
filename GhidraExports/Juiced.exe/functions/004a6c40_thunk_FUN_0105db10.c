// thunk_FUN_0105db10 at 004a6c40

int __fastcall thunk_FUN_0105db10(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0x80);
  iVar3 = 5;
  do {
    if ((((char)piVar2[-0x1c] != '\0') && (*(char *)((int)piVar2 + -0x6f) == '\0')) &&
       (*piVar2 != 0)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[5] != '\0') && (*(char *)((int)piVar2 + 0x15) == '\0')) &&
       (piVar2[0x21] != 0)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x26] != '\0') && (*(char *)((int)piVar2 + 0x99) == '\0')) &&
       (piVar2[0x42] != 0)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x47] != '\0') && (*(char *)((int)piVar2 + 0x11d) == '\0')) &&
       (piVar2[99] != 0)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x68] != '\0') && (*(char *)((int)piVar2 + 0x1a1) == '\0')) &&
       (piVar2[0x84] != 0)) {
      iVar1 = iVar1 + 1;
    }
    if ((((char)piVar2[0x89] != '\0') && (*(char *)((int)piVar2 + 0x225) == '\0')) &&
       (piVar2[0xa5] != 0)) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar2 + 0xc6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

