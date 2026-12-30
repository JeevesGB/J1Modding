// FUN_006351cb at 006351cb

undefined4 __thiscall FUN_006351cb(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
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
  if (puVar2 != (undefined4 *)0x0) {
    if ((param_4 == 0) ||
       (local_8 = (undefined4 *)FUN_004eea60(param_4 << 6), local_8 != (undefined4 *)0x0)) {
      puVar4 = local_8;
      for (uVar3 = (uint)(param_4 << 6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar4 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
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
    return local_c;
  }
  return 0x8007000e;
}

