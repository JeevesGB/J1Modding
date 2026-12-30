// FUN_00507880 at 00507880

undefined4 __fastcall FUN_00507880(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = FUN_005082f0();
  *(undefined4 *)(iVar1 + 0x144) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x13c) = 0;
  return 1;
}

