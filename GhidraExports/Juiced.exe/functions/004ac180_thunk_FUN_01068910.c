// thunk_FUN_01068910 at 004ac180

void thunk_FUN_01068910(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint auStack_20 [2];
  
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4) {
    *(undefined4 *)(unaff_EDI + 0x3ec) = 1;
    return;
  }
  if (9 < param_1) {
    if (DAT_0075df6c != 0) {
      auStack_20[1] = 1;
      auStack_20[0] =
           (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
           (uint)((int)DAT_0075df6c < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
           (uint)((POPCOUNT(DAT_0075df6c & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
      FUN_007af270(&DAT_01056548,auStack_20);
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      return;
    }
    iVar1 = *(int *)(unaff_EDI + 0x3d8);
    *(undefined4 *)(unaff_EDI + 0x3c) = 0x40400000;
    *(undefined4 *)(unaff_EDI + 0x3cc) = *(undefined4 *)(unaff_EDI + 0x3d0);
    *(undefined4 *)(unaff_EDI + 0x3dc) = *(undefined4 *)(unaff_EDI + 0x3e0);
    *(undefined4 *)(unaff_EDI + 0x3d0) = *(undefined4 *)(unaff_EDI + 0x3d4);
    *(undefined4 *)(unaff_EDI + 0x3e0) = *(undefined4 *)(unaff_EDI + 0x3e4);
    auStack_20[1] = 0;
    *(undefined4 *)(unaff_EDI + 0x3d4) = *(undefined4 *)(unaff_EDI + 0x3d8);
    *(undefined4 *)(unaff_EDI + 0x3e4) = *(undefined4 *)(unaff_EDI + 1000);
    *(int *)(unaff_EDI + 0x3d8) = unaff_EBX;
    *(undefined4 *)(unaff_EDI + 1000) = 0;
    auStack_20[0] = 0;
    FUN_00429ef0(0x3f800000);
    *(char *)(*(int *)(SUB_0075dc74 + 0x9c) + 0xcb4) = (char)unaff_EBX;
    auStack_20[1] = 0x1068a40;
    FUN_004abfe0();
    iVar2 = *(int *)(&DAT_00717868 + unaff_EBX * 4);
    if (((iVar2 != 1) && (iVar2 != 4)) && (iVar2 != 0xf)) {
      auStack_20[1] = 0x1068a5f;
      FUN_004ac4a0();
    }
    if ((*(int *)(unaff_EDI + 0x3ec) < 0x19) && (unaff_EBX != iVar1)) {
      *(int *)(unaff_EDI + 0x3ec) = *(int *)(unaff_EDI + 0x3ec) + 1;
      *(undefined4 *)(unaff_EDI + 0x4c) = 0x40000000;
    }
    *(undefined4 *)(unaff_EDI + 0x3f4) = 0;
  }
  return;
}

