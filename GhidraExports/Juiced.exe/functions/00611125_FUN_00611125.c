// FUN_00611125 at 00611125

undefined4 __thiscall FUN_00611125(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

