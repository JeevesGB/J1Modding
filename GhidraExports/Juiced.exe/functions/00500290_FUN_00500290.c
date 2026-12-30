// FUN_00500290 at 00500290

void FUN_00500290(void)

{
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000030;
  
  while( true ) {
    uVar1 = *(uint *)(unaff_EBX * 0x40 + 0x2c + in_stack_00000014);
    iVar2 = unaff_EBX * 0x40 + in_stack_00000014;
    iVar3 = unaff_EBX;
    if ((*(uint *)(iVar2 + -0x14) <= uVar1) &&
       ((uVar1 != *(uint *)(iVar2 + -0x14) || (*(uint *)(iVar2 + -0x18) < *(uint *)(iVar2 + 0x28))))
       ) {
      iVar3 = unaff_EBX + -1;
    }
    iVar2 = unaff_EBP * 0x40 + in_stack_00000014;
    iVar4 = iVar3 * 0x40 + in_stack_00000014;
    if (iVar4 != iVar2) break;
    if (iVar4 + 0x10 != iVar2 + 0x10) {
      thunk_FUN_01060c70();
    }
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
    unaff_EBX = iVar3 * 2 + 2;
    *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar4 + 0x38);
    unaff_EBP = iVar3;
    if (in_stack_0000001c <= unaff_EBX) {
      if (unaff_EBX == in_stack_0000001c) {
        FUN_004ff7b0();
      }
      FUN_004fa0c0();
      FUN_00500510(in_stack_00000014,in_stack_00000018);
      if (in_stack_00000030 != 0) {
        FUN_0059ade0();
      }
      if (in_stack_00000020 != 0) {
        FUN_0059ade0();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

