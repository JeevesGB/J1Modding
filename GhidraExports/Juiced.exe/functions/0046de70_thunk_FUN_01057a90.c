// thunk_FUN_01057a90 at 0046de70

int thunk_FUN_01057a90(int param_1,int param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar4;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  if (DAT_0075df6c != 0) {
    if ((8 < DAT_0075df70) && (param_2 != 0)) {
      iVar2 = *(int *)(in_EAX + 0x40);
      if (*(int *)(iVar2 + 0xbc) != 0) {
        return 1;
      }
      pcVar3 = "loading";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6edc3c] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
    if (*(int *)(DAT_0075df6c + 0xc) == 0) {
      if (param_1 != DAT_0075df70) {
        LOCK();
        UNLOCK();
        return in_EAX;
      }
      iStack_8 = 0x1057b29;
      iVar2 = FUN_004716f0();
      if (iVar2 != 0) {
        iStack_8 = 0;
        uStack_c = 0x1057b38;
        FUN_004ea3f0();
        iVar2 = *(int *)(in_EAX + 0x40);
        if (DAT_0075df64 == 0) {
          if (*(int *)(iVar2 + 0xbc) != 0) {
            return 1;
          }
          pcVar3 = "link_search";
          *(undefined4 *)(iVar2 + 0xbc) = 1;
          do {
            cVar1 = *pcVar3;
            pcVar3[iVar2 + -0x6f0408] = cVar1;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
        if (*(int *)(iVar2 + 0xbc) != 0) {
          return 1;
        }
        iStack_8 = 1;
        uStack_c = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                   (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                   (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                   (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
        iStack_10 = 0x8effae8;
        uVar4 = FUN_007af270(&DAT_01056230,&iStack_10);
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        pcVar3 = (char *)((int)uVar4 + iStack_10);
        *(int *)(iVar2 + 0xbc) = iStack_8;
        iVar2 = (iVar2 + 0xc0) - (int)pcVar3;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar2] = cVar1;
          pcVar3 = pcVar3 + iStack_8;
        } while (cVar1 != '\0');
        return iStack_8;
      }
    }
  }
  return 0;
}

