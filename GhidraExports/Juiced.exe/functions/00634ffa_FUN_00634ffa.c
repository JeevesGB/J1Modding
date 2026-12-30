// FUN_00634ffa at 00634ffa

undefined4 __thiscall FUN_00634ffa(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = 0x8007000e;
  }
  else {
    puVar3 = (undefined4 *)FUN_004eea60(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      local_8 = 0x8007000e;
    }
    else {
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      puVar3[2] = param_3[2];
      puVar3[3] = param_3[3];
      puVar2[3] = puVar3;
      *puVar2 = 7;
      puVar2[1] = param_2;
      *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar2;
      *(int *)(param_1 + 0xfc) = (int)puVar2;
      puVar2 = (undefined4 *)0x0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00633d9e(1);
    }
  }
  return local_8;
}

