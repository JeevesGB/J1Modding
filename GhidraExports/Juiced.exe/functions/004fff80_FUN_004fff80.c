// FUN_004fff80 at 004fff80

void FUN_004fff80(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_EAX;
  undefined4 *puVar4;
  int in_stack_00000014;
  undefined4 in_stack_00000024;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  uVar3 = in_stack_00000030;
  puVar4 = in_EAX + -0xc;
  while( true ) {
    iVar2 = in_stack_00000014;
    iVar1 = param_1;
    if ((uVar3 < (uint)puVar4[7]) ||
       ((uVar3 == puVar4[7] && (in_stack_0000002c <= (uint)puVar4[6])))) break;
    if (in_EAX + -0x10 != in_EAX) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (puVar4 != in_EAX + 4) {
      thunk_FUN_01060c70();
    }
    in_EAX[8] = puVar4[4];
    in_EAX[10] = puVar4[6];
    in_EAX[0xb] = puVar4[7];
    in_EAX[0xc] = puVar4[8];
    in_EAX[0xd] = puVar4[9];
    in_EAX[0xe] = puVar4[10];
    puVar4 = puVar4 + -0x10;
    in_EAX = in_EAX + -0x10;
  }
  if (&param_1 != in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (&stack0x00000014 != in_EAX + 4) {
    thunk_FUN_01060c70();
  }
  in_EAX[8] = in_stack_00000024;
  in_EAX[10] = in_stack_0000002c;
  in_EAX[0xb] = uVar3;
  in_EAX[0xc] = in_stack_00000034;
  in_EAX[0xd] = in_stack_00000038;
  in_EAX[0xe] = in_stack_0000003c;
  if (iVar2 != 0) {
    FUN_0059ade0();
  }
  if (iVar1 != 0) {
    FUN_0059ade0();
  }
  return;
}

