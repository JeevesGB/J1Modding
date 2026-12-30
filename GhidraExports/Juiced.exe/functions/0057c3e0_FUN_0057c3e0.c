// FUN_0057c3e0 at 0057c3e0

undefined4 FUN_0057c3e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_FS_OFFSET;
  
  iVar3 = **(int **)(unaff_FS_OFFSET + 0x2c);
  if (*(int *)(iVar3 + 8) == 0) {
    uVar1 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
    *(undefined4 *)(iVar3 + 8) = uVar1;
  }
  puVar2 = (undefined4 *)FUN_0057e1a0(&stack0xfffffff4);
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = FUN_0056dfb0();
    if (unaff_EBX != 0) {
      iVar3 = FUN_00568aa0();
      _malloc(iVar3 * 2 + 2);
      FUN_00568a60();
    }
    iVar3 = **(int **)(unaff_FS_OFFSET + 0x2c);
    if (*(int *)(iVar3 + 8) == 0) {
      uVar4 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
      *(undefined4 *)(iVar3 + 8) = uVar4;
    }
    FUN_0057e090(&stack0xfffffff4);
    return uVar1;
  }
  puVar2[2] = puVar2[2] + 1;
  return *puVar2;
}

