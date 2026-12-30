// FUN_0105a7a0 at 0105a7a0

void __fastcall FUN_0105a7a0(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = param_1[2];
  *param_1 = 0;
  puVar2 = *(undefined2 **)(iVar1 + 0x10c);
  if (puVar2 != *(undefined2 **)(iVar1 + 0x110)) {
    *puVar2 = 0;
    *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
  }
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  return;
}

