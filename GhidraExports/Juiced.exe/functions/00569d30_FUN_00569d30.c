// FUN_00569d30 at 00569d30

void FUN_00569d30(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_FS_OFFSET;
  
  puVar1 = *(undefined4 **)(**(int **)(unaff_FS_OFFSET + 0x2c) + 8);
  if (puVar1 != (undefined4 *)0x0) {
    iVar4 = puVar1[1];
    iVar2 = 0;
    if (0 < iVar4) {
      puVar3 = (undefined4 *)*puVar1;
      do {
        iVar2 = iVar2 + *(int *)*puVar3;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (iVar2 != 0) {
        return;
      }
    }
    FUN_0057e020(puVar1);
    *(undefined4 *)(**(int **)(unaff_FS_OFFSET + 0x2c) + 8) = 0;
  }
  return;
}

