// FUN_0056d877 at 0056d877

int FUN_0056d877(void)

{
  int iVar1;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000048;
  
  in_stack_00000010 = FUN_0056dfb0();
  in_stack_00000014 = in_stack_00000048;
  in_stack_00000020 = 0;
  in_stack_00000018 = 1;
  FUN_0056dea0();
  FUN_0057e090(&stack0x00000010);
  iVar1 = FUN_0057e1a0(&stack0x00000028);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 4) == 2) {
    return *(int *)(iVar1 + 0x10);
  }
  return iVar1 + 0x10;
}

