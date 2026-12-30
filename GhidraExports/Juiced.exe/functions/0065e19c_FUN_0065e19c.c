// FUN_0065e19c at 0065e19c

int __thiscall FUN_0065e19c(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = FUN_0065de13();
  if (-1 < iVar1) {
    iVar1 = FUN_0065e091();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

