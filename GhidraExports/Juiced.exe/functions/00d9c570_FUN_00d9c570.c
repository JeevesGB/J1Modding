// FUN_00d9c570 at 00d9c570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00d9c570(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  int local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar2 = 4;
  }
  else {
    FUN_00d9cd20();
    FUN_00d9cd20();
    FUN_00d9c6b0(local_28);
    FUN_00d9c6b0(local_18);
    pcVar9 = FUN_00b8db90;
    puVar3 = (undefined4 *)FUN_00d9ca30(local_2c);
    uVar2 = *puVar3;
    puVar3 = (undefined4 *)FUN_00d39090(local_30);
    uVar8 = *puVar3;
    puVar3 = (undefined4 *)FUN_00d9ca30(local_34);
    uVar7 = *puVar3;
    puVar3 = (undefined4 *)FUN_00d39090(local_38);
    local_8 = FUN_00d9e840(*puVar3,uVar7,uVar8,uVar2,pcVar9);
    fVar1 = (float)local_8 * _DAT_01045090;
    uVar4 = FUN_00d99510();
    param_3[1] = fVar1 / (float)uVar4;
    iVar5 = FUN_00d37f10();
    iVar6 = FUN_00d37f10();
    if (iVar5 == iVar6) {
      *param_3 = 0x42c80000;
    }
    else {
      *param_3 = 0;
    }
    uVar2 = FUN_00d9c1d0(param_3 + 2,param_3 + 3);
    uVar2 = FUN_00d9c1d0(uVar2);
    FUN_00d9f790(uVar2);
    FUN_00c64210();
    FUN_00c64210();
    uVar2 = 0;
  }
  return uVar2;
}

