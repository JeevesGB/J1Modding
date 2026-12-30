// FUN_00405610 at 00405610

undefined4 __cdecl FUN_00405610(int *param_1)

{
  int iVar1;
  byte in_stack_00000018;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&stack0x00000008);
    if ((-1 < iVar1) && ((in_stack_00000018 & 3) == 3)) {
      return 1;
    }
  }
  return 0;
}

