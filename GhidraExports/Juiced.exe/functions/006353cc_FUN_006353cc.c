// FUN_006353cc at 006353cc

undefined4 __thiscall FUN_006353cc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_4;
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  if (param_4 != 0) {
    local_8 = FUN_004eea60(param_4 << 6);
    if (local_8 == 0) {
      local_c = 0x8007000e;
      goto LAB_0063547d;
    }
    if (param_4 != 0) {
      iVar2 = param_3 - local_8;
      param_3 = param_4;
      param_4 = local_8;
      do {
        thunk_FUN_005de847(param_4,iVar2 + param_4);
        param_4 = param_4 + 0x40;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  puVar3[1] = param_2;
  puVar3[3] = local_8;
  *puVar3 = 10;
  puVar3[2] = iVar1;
  *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar3;
  *(int *)(param_1 + 0xfc) = (int)puVar3;
  puVar3 = (undefined4 *)0x0;
LAB_0063547d:
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00633d9e(1);
  }
  return local_c;
}

