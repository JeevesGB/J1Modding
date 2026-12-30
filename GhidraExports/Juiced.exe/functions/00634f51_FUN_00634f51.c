// FUN_00634f51 at 00634f51

undefined4 __thiscall FUN_00634f51(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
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
    iVar1 = param_4;
    puVar3 = local_8;
    if ((param_4 == 0) ||
       (puVar3 = (undefined4 *)FUN_004eea60(param_4 << 2), local_8 = puVar3,
       puVar3 != (undefined4 *)0x0)) {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *param_3;
        param_3 = param_3 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2[1] = param_2;
      puVar2[2] = param_4;
      puVar2[3] = local_8;
      *puVar2 = 6;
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

