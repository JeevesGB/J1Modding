// FUN_00500510 at 00500510

void FUN_00500510(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_stack_0000001c;
  undefined4 in_stack_0000002c;
  uint in_stack_00000034;
  uint in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  iVar5 = in_stack_0000001c;
  iVar2 = param_3;
  while (param_3 = iVar2, in_stack_0000001c = iVar5, param_2 < in_EAX) {
    iVar4 = (in_EAX + -1) / 2;
    iVar3 = iVar4 * 0x40;
    uVar1 = *(uint *)(iVar3 + 0x2c + param_1);
    iVar3 = iVar3 + param_1;
    if ((uVar1 < in_stack_00000038) ||
       ((uVar1 == in_stack_00000038 && (*(uint *)(iVar3 + 0x28) <= in_stack_00000034)))) break;
    iVar5 = in_EAX * 0x40 + param_1;
    if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (iVar3 + 0x10 != iVar5 + 0x10) {
      thunk_FUN_01060c70();
    }
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(iVar3 + 0x38);
    in_EAX = iVar4;
    iVar5 = in_stack_0000001c;
    iVar2 = param_3;
  }
  puVar6 = (undefined4 *)(in_EAX * 0x40 + param_1);
  if (&param_3 != puVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (&stack0x0000001c != puVar6 + 4) {
    thunk_FUN_01060c70();
  }
  puVar6[8] = in_stack_0000002c;
  puVar6[10] = in_stack_00000034;
  puVar6[0xb] = in_stack_00000038;
  puVar6[0xc] = in_stack_0000003c;
  puVar6[0xd] = in_stack_00000040;
  puVar6[0xe] = in_stack_00000044;
  if (iVar5 != 0) {
    FUN_0059ade0();
  }
  if (iVar2 != 0) {
    FUN_0059ade0();
  }
  return;
}

