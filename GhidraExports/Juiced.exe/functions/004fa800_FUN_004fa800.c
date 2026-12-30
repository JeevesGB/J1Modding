// FUN_004fa800 at 004fa800

void FUN_004fa800(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if ((*(int *)(unaff_EDI + 0x48) != 0) && (*(int *)(unaff_ESI + 0x2c) != 0)) {
    iVar2 = (**(code **)(**(int **)(unaff_ESI + 8) + 8))(*(int *)(unaff_ESI + 0x2c));
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_EDI + 100) = 1;
      *(undefined4 *)(unaff_EDI + 0x48) = 0;
      FUN_00401580();
      uVar1 = DAT_00727d78;
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
      FUN_004fdc70(uVar1);
      return;
    }
    *(undefined4 *)(unaff_EDI + 0x48) = 1;
    FUN_00401580();
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  }
  return;
}

