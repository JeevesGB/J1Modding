// FUN_005ec69f at 005ec69f

undefined4 * __thiscall
FUN_005ec69f(undefined4 *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *param_1 = &PTR_FUN_006cf098;
  param_1[8] = *param_2;
  param_1[1] = param_2[1];
  param_1[0x18] = param_2[2];
  param_1[0x19] = param_2[3];
  puVar5 = param_2 + 10;
  puVar7 = param_1 + 0xf;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar2 = &DAT_00704b50;
  if (param_2[0x10] == 0) {
    puVar2 = &DAT_00704ad0;
  }
  param_1[0xd] = puVar2;
  uVar3 = param_3 >> 3;
  param_1[0x1e] = uVar3;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[3] = (uint)(param_3 != 0);
  param_1[2] = param_4;
  param_1[6] = param_2[0x13];
  if ((param_1[1] == 0x29) || (param_1[1] == 0x28)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  param_1[7] = uVar4;
  param_1[0xe] = 0;
  param_1[4] = param_2[0x12];
  param_1[5] = 0;
  param_1[0x17] = 0;
  if (param_1[6] != 0) {
    uVar1 = param_2[0x13];
    param_1[9] = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
    param_1[10] = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
    param_1[0xb] = (float)(uVar1 & 0xff) * 0.003921569;
    param_1[0xc] = (float)(uVar1 >> 0x18) * 0.003921569;
  }
  if (param_4 == 2) {
    if (param_1[1] == 0x3d) goto LAB_005ec7b3;
    param_1[4] = 0;
  }
  if (param_4 == 3) {
    param_1[4] = 0;
  }
LAB_005ec7b3:
  iVar6 = param_1[0x11] - param_1[0xf];
  param_1[0x1a] = iVar6;
  param_1[0x1b] = param_1[0x12] - param_1[0x10];
  param_1[0x1d] = iVar6 * uVar3;
  param_1[0x1c] = param_1[0x14] - param_1[0x13];
  if ((param_3 != 0) != 0) {
    param_1[8] = param_1[8] +
                 param_1[0xf] * uVar3 + param_1[0x18] * param_1[0x10] +
                 param_1[0x19] * param_1[0x13];
    param_1[0x11] = param_1[0x1a];
    param_1[0x12] = param_1[0x1b];
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = param_1[0x1c];
  }
  if (param_2[0x11] != 0) {
    iVar6 = param_1[0x1a];
    puVar5 = (undefined4 *)FUN_004eea60((iVar6 + 2) * 0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00418260(puVar5,0x10,iVar6 + 2,FUN_0068bf5c);
    }
    param_1[0x17] = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      for (uVar3 = (uint)((param_1[0x1a] + 2) * 0x10) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
  }
  return param_1;
}

