// FUN_00478740 at 00478740

uint FUN_00478740(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_4;
  
  iVar4 = DAT_0075df64;
  uVar8 = 0xffffffff;
  local_4 = 0xffffffff;
  uVar7 = 0;
  iVar10 = DAT_0079d29c;
  do {
    if (((iVar4 == 0) || ((uint)((*(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x28)) / 0x30) <= uVar7)
        ) || (uVar8 != 0xffffffff)) {
      return uVar8;
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0x38) + uVar7 * 4) * 0x30 + *(int *)(iVar4 + 0x28);
    if (iVar6 == 0) {
      iVar6 = -1;
    }
    else {
      if (*(int *)(iVar6 + 4) != -1) {
        piVar2 = (int *)(iVar10 + *(int *)(iVar6 + 4) * 0x18);
        *piVar2 = *piVar2 + 1;
        iVar10 = DAT_0079d29c;
      }
      iVar6 = *(int *)(iVar6 + 4);
    }
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar6 == -1) {
      uVar9 = uVar7;
      uVar5 = uVar7;
      if (iVar3 == -1) goto LAB_00478814;
    }
    else {
      uVar9 = uVar8;
      uVar5 = local_4;
      if (iVar3 != -1) {
        iVar1 = iVar10 + iVar6 * 0x18;
        iVar3 = iVar10 + iVar3 * 0x18;
        if (((*(int *)(iVar10 + 0x14 + iVar6 * 0x18) != 0) && (*(int *)(iVar3 + 0x14) != 0)) &&
           ((uVar9 = local_4, *(int *)(iVar1 + 8) == *(int *)(iVar3 + 8) &&
            (*(short *)(iVar1 + 6) == *(short *)(iVar3 + 6))))) {
          uVar9 = uVar7;
          uVar5 = uVar7;
        }
      }
LAB_00478814:
      local_4 = uVar5;
      uVar8 = uVar9;
      if (iVar6 != -1) {
        piVar2 = (int *)(iVar10 + iVar6 * 0x18);
        *piVar2 = *piVar2 + -1;
        iVar10 = DAT_0079d29c;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

