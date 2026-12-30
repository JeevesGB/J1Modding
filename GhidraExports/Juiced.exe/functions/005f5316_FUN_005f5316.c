// FUN_005f5316 at 005f5316

undefined4 * __thiscall FUN_005f5316(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  FUN_005ec69f(param_2,0,1);
  iVar2 = param_1[1];
  *param_1 = &PTR_FUN_006cf390;
  if (iVar2 == 0x31545844) {
    param_1[0x22] = 8;
    param_1[0x24] = FUN_00647a25;
    param_1[0x23] = FUN_00647720;
  }
  else if (iVar2 == 0x32545844) {
    param_1[0x22] = 0x10;
    param_1[0x24] = FUN_00648198;
    param_1[0x23] = FUN_0064814c;
  }
  else if (iVar2 == 0x33545844) {
    param_1[0x22] = 0x10;
    param_1[0x24] = FUN_00647b49;
    param_1[0x23] = FUN_00647862;
  }
  else if (iVar2 == 0x34545844) {
    param_1[0x22] = 0x10;
    param_1[0x24] = FUN_006481d1;
    param_1[0x23] = FUN_00648172;
  }
  else if (iVar2 == 0x35545844) {
    param_1[0x22] = 0x10;
    param_1[0x24] = FUN_00647c78;
    param_1[0x23] = FUN_006478e7;
  }
  puVar4 = (uint *)(param_2 + 0x10);
  puVar5 = param_1 + 0x25;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  param_1[0x2b] = param_1[0x25] & 0xfffffffc;
  param_1[0x2c] = param_1[0x26] & 0xfffffffc;
  param_1[0x2f] = param_1[0x29];
  param_1[0x2d] = param_1[0x27] + 3 & 0xfffffffc;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = 0xffffffff;
  param_1[0x2e] = param_1[0x28] + 3 & 0xfffffffc;
  param_1[0x30] = param_1[0x2a];
  param_1[0x35] = param_1[0x13];
  uVar1 = param_1[0x11] + 3 & 0xfffffffc;
  param_1[0x33] = uVar1;
  uVar3 = param_1[0x12] + 3 & 0xfffffffc;
  param_1[0x34] = uVar3;
  param_1[0x37] = uVar1 - (param_1[0xf] & 0xfffffffc) >> 2;
  param_1[0x36] = param_1[0x14];
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x31] = param_1[0xf] & 0xfffffffc;
  param_1[0x32] = param_1[0x10] & 0xfffffffc;
  param_1[0x38] = uVar3 - (param_1[0x10] & 0xfffffffc) >> 2;
  param_1[0x39] = param_1[0x14] - param_1[0x13];
  param_1[0x3f] = *(undefined4 *)(param_2 + 0x40);
  return param_1;
}

