// FUN_0062ac8a at 0062ac8a

uint __thiscall FUN_0062ac8a(int param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      uVar6 = ~param_2;
    }
    else {
      uVar6 = FUN_0063a839(param_2,param_4,0);
      if (uVar6 == 0) {
        return 0;
      }
    }
    param_4 = *(uint *)(*(int *)(uVar6 + 4) + 0x10);
    if (*(int *)(uVar6 + 8) != -1) {
      return 0;
    }
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 <= param_3) {
      return 0;
    }
    local_8 = (int *)0x0;
    piVar1 = *(int **)(uVar6 + 0x24);
    if (*(int **)(uVar6 + 0x24) != (int *)0x0) {
      do {
        piVar5 = piVar1;
        piVar1 = piVar5;
        if (param_3 <= (uint)piVar5[2]) break;
        piVar1 = (int *)piVar5[9];
        local_8 = piVar5;
      } while (piVar1 != (int *)0x0);
      if ((piVar1 != (int *)0x0) && ((uint)piVar1[2] <= param_3)) goto LAB_0062ae4c;
    }
    piVar1 = (int *)FUN_004eea60(0x28);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[2] = -1;
      piVar1[9] = 0;
      piVar1[8] = 0;
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(*(int *)(param_1 + 0xb0) + *(int *)(uVar6 + 0x14) * 4);
      local_14 = *(int *)(*piVar5 + 0x2c) + *(int *)(uVar6 + 0x18);
      param_2 = *(int *)(*piVar5 + 0x30) + *(int *)(uVar6 + 0x1c);
      if (*(int *)(*piVar5 + 0x40) == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x20);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
      }
      local_10 = local_14;
      local_c = param_2;
      uVar2 = FUN_0062ab9a(uVar3,&local_10,&local_c);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(uVar6 + 0x14) * 4) + 0x40) == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x20);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
      }
      FUN_0062aa7f(uVar3,&local_14,&param_2);
      piVar1[4] = 3;
      piVar1[5] = *(int *)(uVar6 + 0x14);
      piVar1[6] = *(int *)(uVar6 + 0x18);
      piVar1[7] = (((param_2 -
                    *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(uVar6 + 0x14) * 4) + 0x30)
                    ) - *(int *)(uVar6 + 0x1c)) / param_4) * param_3 + *(int *)(uVar6 + 0x1c);
      piVar1[3] = uVar2 / param_4;
      piVar1[2] = param_3;
      piVar1[1] = *(int *)(uVar6 + 4);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar1[5] * 4) + 0x40) == 0) {
        iVar4 = *(int *)(param_1 + 0x20);
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
      }
      *piVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar1[5] * 4) + 0x30) + iVar4 +
                piVar1[7];
      if (local_8 == (int *)0x0) {
        piVar1[9] = *(int *)(uVar6 + 0x24);
        *(int **)(uVar6 + 0x24) = piVar1;
      }
      else {
        piVar1[9] = local_8[9];
        local_8[9] = (int)piVar1;
      }
LAB_0062ae4c:
      return ~(uint)piVar1;
    }
  }
  return 0;
}

