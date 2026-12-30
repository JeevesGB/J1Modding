// FUN_00674890 at 00674890

void FUN_00674890(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  param_1[1] = 0;
  uVar2 = FUN_006a1d00(param_1);
  puVar3 = (undefined4 *)FUN_006a1b50(param_1,0x54);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0059ce60(param_1);
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x36;
    puVar1[6] = 0;
    (*(code *)*puVar1)(param_1);
  }
  *puVar3 = FUN_00673db0;
  puVar3[1] = FUN_00673ef0;
  puVar3[2] = FUN_00673fa0;
  puVar3[3] = FUN_00674050;
  puVar3[4] = FUN_00674100;
  puVar3[5] = FUN_00674170;
  puVar3[6] = FUN_006741e0;
  puVar3[7] = FUN_006744d0;
  puVar3[8] = FUN_00674610;
  puVar3[9] = FUN_00674750;
  puVar3[10] = FUN_00674850;
  puVar3[0xc] = 1000000000;
  puVar3[0xb] = uVar2;
  puVar3[0xe] = 0;
  puVar3[0x10] = 0;
  puVar3[0xd] = 0;
  puVar3[0xf] = 0;
  param_1[1] = (int)puVar3;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0x54;
  return;
}

