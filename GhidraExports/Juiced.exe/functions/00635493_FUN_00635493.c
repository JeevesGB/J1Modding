// FUN_00635493 at 00635493

undefined4 __thiscall FUN_00635493(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_c;
  int local_8;
  
  uVar1 = param_4;
  uVar4 = 0;
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar3 != (undefined4 *)0x0) {
    if ((param_4 == 0) || (local_8 = FUN_004eea60(param_4 << 6), local_8 != 0)) {
      if (param_4 != 0) {
        param_4 = local_8;
        do {
          thunk_FUN_005de847(param_4,*(undefined4 *)(param_3 + uVar4 * 4));
          param_4 = param_4 + 0x40;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
      puVar3[1] = param_2;
      puVar3[3] = local_8;
      *puVar3 = 10;
      puVar3[2] = uVar1;
      *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar3;
      *(int *)(param_1 + 0xfc) = (int)puVar3;
      puVar3 = (undefined4 *)0x0;
    }
    else {
      local_c = 0x8007000e;
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_00633d9e(1);
    }
    return local_c;
  }
  return 0x8007000e;
}

