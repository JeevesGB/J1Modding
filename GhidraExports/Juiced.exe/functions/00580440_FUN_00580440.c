// FUN_00580440 at 00580440

void __fastcall FUN_00580440(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = 0;
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 4);
  do {
    if ((puVar2[-1] != 0) && (puVar2[1] != 0)) {
      *(undefined4 *)(unaff_EDI + iVar1 * 4) = *puVar2;
      iVar1 = iVar1 + 1;
      if (iVar1 == unaff_ESI) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 9;
  } while (iVar3 < 8);
  return;
}

