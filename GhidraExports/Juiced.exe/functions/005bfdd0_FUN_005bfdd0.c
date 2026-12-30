// FUN_005bfdd0 at 005bfdd0

undefined4 FUN_005bfdd0(void)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 1;
  if (1 < *(int *)(unaff_EBX + 0x1c)) {
    iVar4 = 0x2c;
    do {
      piVar1 = *(int **)(*(int *)(unaff_EBX + 0x18) + 8 + iVar4);
      iVar3 = *(int *)(unaff_EBX + 0x18) + iVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))();
        piVar1 = (int *)(**(code **)(**(int **)(iVar3 + 8) + 0x2c))();
        (**(code **)(*piVar1 + 0x24))(*(undefined4 *)(iVar3 + 0xc));
        *(undefined4 *)(iVar3 + 0x1c) = 2;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x2c;
    } while (iVar2 < *(int *)(unaff_EBX + 0x1c));
  }
  return 0;
}

