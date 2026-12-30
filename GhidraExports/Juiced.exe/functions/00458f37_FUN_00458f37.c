// FUN_00458f37 at 00458f37

void __thiscall FUN_00458f37(int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *puVar2;
  float in_stack_00000010;
  float in_stack_00000020;
  float in_stack_00000028;
  float in_stack_00000030;
  
  puVar2 = (undefined4 *)&stack0x0000000c;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *puVar2 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar2 = puVar2 + 1;
  }
  in_stack_00000028 = -in_stack_00000028;
  in_stack_00000010 = -in_stack_00000010;
  in_stack_00000020 = -in_stack_00000020;
  in_stack_00000030 = -in_stack_00000030;
  puVar2 = (undefined4 *)&stack0x0000000c;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_EAX = *puVar2;
    puVar2 = puVar2 + 1;
    in_EAX = in_EAX + 1;
  }
  FUN_00534170();
  return;
}

