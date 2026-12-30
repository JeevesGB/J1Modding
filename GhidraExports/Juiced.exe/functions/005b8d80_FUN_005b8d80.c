// FUN_005b8d80 at 005b8d80

undefined4 __fastcall FUN_005b8d80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  if ((DAT_0075e830 != (int *)0x0) &&
     (iVar1 = (**(code **)(*DAT_0075e830 + 0x10))
                        (DAT_0075e830,&stack0x00000004,in_stack_00000014,0,0,in_stack_00000018,
                         param_2), -1 < iVar1)) {
    return 1;
  }
  return 0;
}

