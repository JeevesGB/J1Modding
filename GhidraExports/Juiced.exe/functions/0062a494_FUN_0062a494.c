// FUN_0062a494 at 0062a494

undefined4 __fastcall FUN_0062a494(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004eead0(*(int *)(param_1 + 0x108));
  iVar1 = FUN_004eea60(0x400);
  *(int *)(param_1 + 0x108) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0x100;
    uVar2 = 0;
  }
  return uVar2;
}

