// thunk_FUN_0106a8a0 at 004bc6a0

void thunk_FUN_0106a8a0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(*(int *)(SUB_0075dc74 + 0x80) + 0xc);
  iVar3 = 8;
  do {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
    *(undefined4 *)(iVar1 + 0x50) = 0;
  } while (iVar3 != 0);
  return;
}

