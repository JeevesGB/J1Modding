// FUN_004f8380 at 004f8380

void FUN_004f8380(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  bool bVar5;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e02c == DAT_007181d4;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  *(undefined4 *)(in_EAX + 0x54) = 0;
  *(int *)(in_EAX + 0x58) = iVar2;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  *(undefined4 *)(in_EAX + 0x5c) = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *(undefined4 *)(in_EAX + 0x60) = 0;
  *(undefined4 *)(in_EAX + 100) = 0;
  *(int *)(in_EAX + 0x68) = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *(undefined4 *)(in_EAX + 0x6c) = 0;
  uVar4 = 0;
  do {
    *(short *)(in_EAX + uVar4 * 2) = (short)*(char *)(uVar4 + unaff_EBX);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x20);
  *(undefined4 *)(in_EAX + 0x4c) = 0;
  *(undefined4 *)(in_EAX + 0x48) = 0;
  *(undefined4 *)(in_EAX + 0x70) = 0;
  *(undefined4 *)(in_EAX + 0x40) = param_1;
  *(undefined4 *)(in_EAX + 0x44) = param_1;
  *(undefined4 *)(in_EAX + 0x74) = 0x43800000;
  return;
}

