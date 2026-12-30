// FUN_00576cf0 at 00576cf0

undefined4 FUN_00576cf0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *local_44 [5];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = *in_EAX;
  ppuVar6 = local_44;
  for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppuVar6 = (undefined4 *)0x0;
    ppuVar6 = ppuVar6 + 1;
  }
  puVar3 = _malloc(0x18);
  *puVar3 = 0;
  puVar3[1] = 8;
  puVar3[2] = 0x84;
  puVar3[3] = 8;
  puVar3[4] = FUN_00576c70;
  pvVar4 = _malloc(0x420);
  puVar3[5] = pvVar4;
  local_30 = *(int *)(iVar1 + 0x484);
  *(int *)(iVar1 + 0x484) = local_30 + 1;
  local_2c = param_3;
  local_28 = param_2;
  local_1c = 0xffffffff;
  local_20 = 0xffffffff;
  if (*(undefined4 **)(iVar1 + 0x480) != (undefined4 *)0x0) {
    local_44[1] = puVar3;
    FUN_0056d600(local_44,**(undefined4 **)(iVar1 + 0x480));
  }
  piVar2 = *(int **)(iVar1 + 0x480);
  *param_1 = (*piVar2 + -1) * piVar2[2] + piVar2[5];
  return 0;
}

