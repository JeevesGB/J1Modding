// FUN_005bfe20 at 005bfe20

undefined4 __fastcall FUN_005bfe20(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  iVar3 = 1;
  if (1 < *(int *)(unaff_EBX + 0x1c)) {
    iVar5 = 0x2c;
    iStack_4 = param_1;
    do {
      piVar2 = *(int **)(*(int *)(unaff_EBX + 0x18) + 8 + iVar5);
      iVar4 = *(int *)(unaff_EBX + 0x18) + iVar5;
      if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 0x2c))(), iVar1 != 0)) {
        piVar2 = (int *)(**(code **)(**(int **)(iVar4 + 8) + 0x2c))();
        (**(code **)(*piVar2 + 0x54))(*(undefined4 *)(iVar4 + 0xc),&iStack_4);
        if (iStack_4 != 3) {
          piVar2 = (int *)(**(code **)(**(int **)(iVar4 + 8) + 0x2c))();
          (**(code **)(*piVar2 + 0x28))(*(undefined4 *)(iVar4 + 0xc));
          *(undefined4 *)(iVar4 + 0x1c) = 3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x2c;
    } while (iVar3 < *(int *)(unaff_EBX + 0x1c));
  }
  return 0;
}

