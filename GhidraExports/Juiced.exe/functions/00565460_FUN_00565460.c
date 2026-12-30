// FUN_00565460 at 00565460

void FUN_00565460(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)(unaff_EBX + 0x280) - *(int *)(unaff_EBX + 0x27c);
  iVar2 = iVar1 >> 0x1f;
  uVar4 = 0;
  if (iVar1 / 0x188 + iVar2 != iVar2) {
    piVar3 = *(int **)(unaff_EBX + 0x27c);
    while (*piVar3 != param_1) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x62;
      if ((uint)((*(int *)(unaff_EBX + 0x280) - *(int *)(unaff_EBX + 0x27c)) / 0x188) <= uVar4) {
        return;
      }
    }
    piVar3 = (int *)(*(int *)(unaff_EBX + 0x280) + -0x188);
    piVar5 = *(int **)(unaff_EBX + 0x27c) + uVar4 * 0x62;
    for (iVar2 = 0x62; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar5 = piVar5 + 1;
    }
    *(int *)(unaff_EBX + 0x280) = *(int *)(unaff_EBX + 0x280) + -0x188;
  }
  return;
}

