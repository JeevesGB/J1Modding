// FUN_006164d4 at 006164d4

undefined4 __thiscall FUN_006164d4(int param_1,undefined4 param_2,undefined4 *param_3)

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
    puVar2 = (undefined4 *)FUN_0061634f();
  }
  if (puVar2 == (undefined4 *)0x0) {
    local_8 = 0x8007000e;
  }
  else {
    *puVar2 = 1;
    puVar3 = (undefined4 *)FUN_004eea60(4);
    puVar2[1] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      local_8 = 0x8007000e;
    }
    else {
      *puVar3 = 0xffffffff;
      puVar2[5] = param_2;
      puVar2[3] = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar2;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = puVar2;
      }
      puVar2 = (undefined4 *)0x0;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_006163aa(1);
    }
  }
  return local_8;
}

