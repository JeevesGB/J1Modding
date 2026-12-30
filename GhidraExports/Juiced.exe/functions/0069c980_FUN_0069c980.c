// FUN_0069c980 at 0069c980

undefined4 FUN_0069c980(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_10;
  undefined4 *local_c;
  int local_8;
  
  iVar8 = *(int *)(param_1 + 0x1b0);
  iVar7 = 0;
  local_10 = 0;
  if ((*(int *)(param_1 + 0xe0) == 0) || (*(int *)(param_1 + 0xa4) == 0)) {
    return 0;
  }
  if (*(int *)(iVar8 + 0x70) == 0) {
    uVar4 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) * 0x18);
    *(undefined4 *)(iVar8 + 0x70) = uVar4;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(iVar8 + 0x70);
  if (0 < iVar1) {
    local_c = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x4c);
    local_8 = 0;
    do {
      psVar2 = (short *)*local_c;
      if (psVar2 == (short *)0x0) {
        return 0;
      }
      if (*psVar2 == 0) {
        return 0;
      }
      if (psVar2[1] == 0) {
        return 0;
      }
      if (psVar2[8] == 0) {
        return 0;
      }
      if (psVar2[0x10] == 0) {
        return 0;
      }
      if (psVar2[9] == 0) {
        return 0;
      }
      if (psVar2[2] == 0) {
        return 0;
      }
      piVar5 = (int *)(*(int *)(param_1 + 0xa4) + local_8);
      if (*(int *)(*(int *)(param_1 + 0xa4) + local_8) < 0) {
        return 0;
      }
      iVar6 = iVar8 - (int)piVar5;
      iVar9 = 5;
      do {
        piVar5 = piVar5 + 1;
        iVar3 = *piVar5;
        *(int *)(iVar6 + (int)piVar5) = iVar3;
        if (iVar3 != 0) {
          local_10 = 1;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar8 = iVar8 + 0x18;
      iVar7 = iVar7 + 1;
      local_8 = local_8 + 0x100;
      local_c = local_c + 0x15;
    } while (iVar7 < iVar1);
  }
  return local_10;
}

