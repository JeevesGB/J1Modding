// FUN_006357ce at 006357ce

undefined4 __thiscall FUN_006357ce(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_8;
  
  puVar4 = (undefined4 *)0x0;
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
    puVar3 = (undefined4 *)FUN_004eea60(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = puVar3 + 1;
      *puVar3 = 1;
      FUN_00418260(puVar4,8,1,&LAB_0062d990);
    }
    if (puVar4 == (undefined4 *)0x0) {
      local_8 = 0x8007000e;
      FUN_00633d9e(1);
    }
    else {
      if (param_3 != (int *)0x0) {
        (**(code **)(*param_3 + 4))(param_3);
      }
      puVar4[1] = param_3;
      *puVar4 = 0x10;
      puVar2[1] = param_2;
      *puVar2 = 0xe;
      puVar2[4] = 1;
      puVar2[5] = puVar4;
      *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar2;
      *(int *)(param_1 + 0xfc) = (int)puVar2;
    }
  }
  return local_8;
}

