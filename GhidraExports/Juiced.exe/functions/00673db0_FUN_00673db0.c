// FUN_00673db0 at 00673db0

int FUN_00673db0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  piVar3 = param_1;
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x36;
    puVar2[6] = 1;
    (*(code *)*puVar2)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0xe;
    puVar2[6] = param_2;
    (*(code *)*puVar2)(param_1);
  }
  param_1 = (undefined4 *)0x0;
  puVar2 = *(undefined4 **)(iVar1 + 0x34 + param_2 * 4);
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    if (param_3 <= (uint)puVar4[2]) goto LAB_00673ec7;
    param_1 = puVar4;
    puVar2 = (undefined4 *)*puVar4;
  }
  iVar5 = param_3 + 0x10;
  if (param_1 == (undefined4 *)0x0) {
    uVar6 = *(uint *)(&DAT_006e2b50 + param_2 * 4);
  }
  else {
    uVar6 = *(uint *)(&DAT_006e2b58 + param_2 * 4);
  }
  if (1000000000U - iVar5 < uVar6) {
    uVar6 = 1000000000U - iVar5;
  }
  puVar4 = (undefined4 *)FUN_006a1b50(piVar3,uVar6 + iVar5);
  while (puVar4 == (undefined4 *)0x0) {
    uVar6 = uVar6 >> 1;
    if (uVar6 < 0x32) {
      puVar2 = (undefined4 *)*piVar3;
      puVar2[5] = 0x36;
      puVar2[6] = 2;
      (*(code *)*puVar2)(piVar3);
    }
    puVar4 = (undefined4 *)FUN_006a1b50(piVar3,uVar6 + iVar5);
  }
  *(uint *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + uVar6 + iVar5;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = uVar6 + param_3;
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar1 + 0x34 + param_2 * 4) = puVar4;
  }
  else {
    *param_1 = (int)puVar4;
  }
LAB_00673ec7:
  iVar1 = puVar4[1];
  puVar4[1] = iVar1 + param_3;
  puVar4[2] = puVar4[2] - param_3;
  return iVar1 + 0x10 + (int)puVar4;
}

