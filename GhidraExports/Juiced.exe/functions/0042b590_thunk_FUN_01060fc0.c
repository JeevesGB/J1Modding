// thunk_FUN_01060fc0 at 0042b590

void thunk_FUN_01060fc0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EDI;
  
  iVar4 = 0;
  *(undefined4 *)(unaff_EDI + 0x5138) = 1;
  if (0 < *(int *)(unaff_EDI + 0x4664)) {
    puVar3 = (undefined4 *)(unaff_EDI + 0xcc);
    do {
      if (puVar3[-0x31] != 0) {
        iVar2 = 4;
        puVar1 = puVar3;
        do {
          *puVar1 = 0;
          puVar1 = puVar1 + 0x35;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x109;
    } while (iVar4 < *(int *)(unaff_EDI + 0x4664));
  }
  return;
}

