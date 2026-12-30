// FUN_00569cf0 at 00569cf0

undefined4 FUN_00569cf0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_FS_OFFSET;
  
  iVar1 = **(int **)(unaff_FS_OFFSET + 0x2c);
  if (*(int *)(iVar1 + 8) == 0) {
    uVar2 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    return uVar2;
  }
  return *(undefined4 *)(iVar1 + 8);
}

