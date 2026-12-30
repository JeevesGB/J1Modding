// FUN_0059d180 at 0059d180

void FUN_0059d180(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int unaff_EDI;
  
  piVar2 = (int *)(**(code **)(**(int **)(unaff_EBX + 8) + 4))();
  iVar1 = unaff_EBX + unaff_EDI * 0x68;
  uVar3 = (**(code **)(*piVar2 + 0x10))();
  *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  *(undefined4 *)(iVar1 + 0x24) = uVar3;
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(unaff_EBX + 0xc48);
  *(int *)(unaff_EBX + 0xc48) = unaff_EDI;
  return;
}

