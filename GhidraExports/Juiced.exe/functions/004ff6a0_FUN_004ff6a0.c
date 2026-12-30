// FUN_004ff6a0 at 004ff6a0

int __thiscall FUN_004ff6a0(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = in_EAX - param_1 >> 6;
  iVar2 = param_2;
  if (0 < iVar1) {
    iVar4 = param_2 + 0x10;
    iVar3 = param_1 + 0x10;
    param_2 = iVar1;
    do {
      if (param_1 != iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (iVar3 != iVar4) {
        thunk_FUN_01060c70();
      }
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      param_1 = param_1 + 0x40;
      iVar3 = iVar3 + 0x40;
      iVar2 = iVar2 + 0x40;
      iVar4 = iVar4 + 0x40;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar2;
}

