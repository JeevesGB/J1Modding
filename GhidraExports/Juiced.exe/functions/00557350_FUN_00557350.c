// FUN_00557350 at 00557350

void __thiscall FUN_00557350(int *param_1)

{
  int iVar1;
  float in_stack_00000024;
  int local_8;
  int local_4;
  
  FUN_00556a30();
  iVar1 = param_1[local_8 * 0x10 + local_4 + 6];
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 4))(local_8,local_4);
  }
  in_stack_00000024 = in_stack_00000024 + *(float *)(iVar1 + 0x24);
  *(float *)(iVar1 + 0x24) = in_stack_00000024;
  if (20.0 < in_stack_00000024) {
    *(undefined4 *)(iVar1 + 0x24) = 0x41a00000;
  }
  return;
}

