// FUN_00687f11 at 00687f11

int __thiscall FUN_00687f11(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00684487(1);
  if (-1 < iVar2) {
    piVar1 = (int *)(param_1 + 0x110);
    *(undefined4 *)(*(int *)(param_1 + 0x10c) + *piVar1 * 4) = param_2;
    *piVar1 = *piVar1 + 1;
    iVar2 = 0;
  }
  return iVar2;
}

