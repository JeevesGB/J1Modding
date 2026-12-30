// thunk_FUN_01066870 at 0047fba0

undefined4 thunk_FUN_01066870(void)

{
  int in_EAX;
  uint *unaff_EBX;
  uint uVar1;
  int iVar2;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_14;
  int iStack_10;
  
  uVar1 = 0;
  if (*unaff_EBX != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(unaff_EBX[2] + iVar2) != 0) {
        iStack_10 = *(int *)(unaff_EBX[2] + iVar2) + 0x38;
        pcStack_14 = (char *)(in_EAX + 0x38);
        iStack_10 = FUN_005cbe06();
        if (iStack_10 == 0) {
          pcStack_14 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                                (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
          iStack_10 = FUN_007af270(&DAT_010564ac,&pcStack_14);
          LOCK();
          UNLOCK();
          pcStack_14 = "CLICK";
          FUN_005a86c0();
          thunk_FUN_01060680(uVar1);
          return 1;
        }
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar1 < *unaff_EBX);
  }
  return 0;
}

