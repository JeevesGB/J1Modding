// FUN_00635283 at 00635283

undefined4 __thiscall FUN_00635283(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar2 == (undefined4 *)0x0) {
    local_c = 0x8007000e;
  }
  else {
    if ((param_4 == 0) ||
       (local_8 = (undefined4 *)FUN_004eea60(param_4 << 6), local_8 != (undefined4 *)0x0)) {
      uVar3 = 0;
      puVar5 = local_8;
      if (param_4 != 0) {
        do {
          iVar1 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          puVar6 = *(undefined4 **)(param_3 + iVar1);
          puVar7 = puVar5;
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar5 = puVar5 + 0x10;
        } while (uVar3 < param_4);
      }
      puVar2[1] = param_2;
      puVar2[2] = param_4;
      puVar2[3] = local_8;
      *puVar2 = 10;
      *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar2;
      *(int *)(param_1 + 0xfc) = (int)puVar2;
      puVar2 = (undefined4 *)0x0;
    }
    else {
      local_c = 0x8007000e;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00633d9e(1);
    }
  }
  return local_c;
}

