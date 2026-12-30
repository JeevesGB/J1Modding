// FUN_0064360f at 0064360f

void FUN_0064360f(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_44 [16];
  
  FUN_006775fa(param_1 + 0x19);
  FUN_00675d12(param_1,param_1[0x27]);
  FUN_00675d12(param_1,param_1[0x37]);
  FUN_00675d12(param_1,param_1[0x36]);
  FUN_00675d12(param_1,param_1[0x38]);
  FUN_00675d12(param_1,param_1[0x39]);
  FUN_00675d12(param_1,param_1[0x3a]);
  FUN_00675d12(param_1,param_1[0x3b]);
  FUN_00675d12(param_1,param_1[0x61]);
  FUN_00675d12(param_1,param_1[0x62]);
  FUN_00675d12(param_1,param_1[99]);
  FUN_00675d12(param_1,param_1[100]);
  FUN_00675d12(param_1,param_1[0x65]);
  uVar1 = param_1[0x12];
  uVar2 = param_1[0x10];
  puVar5 = param_1;
  puVar6 = local_44;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar3 = param_1[0x11];
  puVar5 = param_1;
  for (iVar4 = 0x67; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[0x11] = uVar3;
  puVar5 = local_44;
  puVar6 = param_1;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  param_1[0x10] = uVar2;
  param_1[0x12] = uVar1;
  return;
}

