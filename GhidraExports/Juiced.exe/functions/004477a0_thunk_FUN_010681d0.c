// thunk_FUN_010681d0 at 004477a0

undefined4 __fastcall thunk_FUN_010681d0(int param_1,uint param_2)

{
  int *piVar1;
  int in_EAX;
  
  if ((((param_2 != 0xffffffff) && (param_2 != 0x7f)) &&
      (piVar1 = (int *)(param_1 + 0x3e0 + in_EAX * 0x18), (piVar1[1] - *piVar1 & 0xfffffffcU) != 0))
     && (param_2 < (uint)(piVar1[1] - *piVar1 >> 2))) {
    return *(undefined4 *)(*(int *)(*piVar1 + param_2 * 4) + 0x10);
  }
  return 0;
}

