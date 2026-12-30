// FUN_005572e0 at 005572e0

void __thiscall FUN_005572e0(int param_1)

{
  int *piVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00556a30();
  piVar1 = *(int **)(param_1 + 0x18 + (local_8 * 0x10 + local_4) * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))
              (in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,0x3ecccccd);
  }
  return;
}

