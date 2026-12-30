// FUN_004fa180 at 004fa180

undefined4 __thiscall FUN_004fa180(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_004f9ee0();
  uVar1 = FUN_004fdbe0();
  FUN_004fa000(param_2);
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  return uVar1;
}

