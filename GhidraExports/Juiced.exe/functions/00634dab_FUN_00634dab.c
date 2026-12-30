// FUN_00634dab at 00634dab

undefined4 __thiscall FUN_00634dab(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    puVar2[1] = param_2;
    puVar2[3] = param_3;
    *puVar2 = 3;
    *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar2;
    *(int *)(param_1 + 0xfc) = (int)puVar2;
  }
  return uVar3;
}

