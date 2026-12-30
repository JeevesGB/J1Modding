// thunk_FUN_01061b20 at 004925c0

void thunk_FUN_01061b20(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_EDI;
  bool bVar3;
  
  iVar1 = DAT_0075df14;
  bVar3 = DAT_0075df14 != 0;
  *unaff_EDI = &PTR_LAB_006f2dd8;
  if (bVar3) {
    uVar2 = 0;
    do {
      if (*(int *)(iVar1 + uVar2) != 0) {
        FUN_0059ade0();
        iVar1 = DAT_0075df14;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x28);
    FUN_0059ade0();
    DAT_0075df14 = 0;
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

