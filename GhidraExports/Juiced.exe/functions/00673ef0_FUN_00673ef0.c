// FUN_00673ef0 at 00673ef0

undefined4 * FUN_00673ef0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x36;
    puVar4[6] = 3;
    (*(code *)*puVar4)(param_1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + (8 - (param_3 & 7));
  }
  if ((param_2 < 0) || (1 < param_2)) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0xe;
    puVar4[6] = param_2;
    (*(code *)*puVar4)(param_1);
  }
  puVar4 = (undefined4 *)FUN_006a1b50(param_1,param_3 + 0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x36;
    puVar2[6] = 4;
    (*(code *)*puVar2)(param_1);
  }
  *(uint *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + param_3 + 0x10;
  uVar3 = *(undefined4 *)(iVar1 + 0x3c + param_2 * 4);
  *(undefined4 **)(iVar1 + 0x3c + param_2 * 4) = puVar4;
  puVar4[1] = param_3;
  *puVar4 = uVar3;
  puVar4[2] = 0;
  return puVar4 + 4;
}

