// thunk_FUN_01063bb0 at 004a93c0

undefined4 thunk_FUN_01063bb0(void)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  bool bVar7;
  bool bVar8;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_8;
  
  sVar2 = *(short *)(unaff_EDI + 0x78);
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  if (sVar2 != 0) {
    if (sVar2 < 3) {
      return 1;
    }
    if ((*(int *)(unaff_EDI + 0x58) != 0) &&
       (*(int *)(unaff_EDI + 0x264 + *(char *)(unaff_ESI + 0xd) * 4) != 0)) {
      if (((*(int *)(iVar4 + 0x620) != *(int *)(unaff_ESI + 0x10)) || (sVar2 < 5)) &&
         ((*(int *)(iVar4 + 0x624) != (int)*(char *)(unaff_ESI + 0xd) || (sVar2 < 5)))) {
        uStack_8 = *(uint *)(unaff_ESI + 0x60);
        iVar4 = thunk_FUN_0105c730();
        if (iVar4 != 0) {
          uStack_8 = *(uint *)(unaff_ESI + 100);
          iVar4 = thunk_FUN_01062aa0();
          if (iVar4 != 0) {
            uStack_8 = *(uint *)(unaff_ESI + 0x68);
            iVar4 = thunk_FUN_01068dc0();
            if (iVar4 != 0) {
              uStack_8 = 0x1063c4e;
              iVar4 = thunk_FUN_01059450();
              if (iVar4 != 0) {
                cVar1 = *(char *)(unaff_ESI + 4);
                bVar8 = cVar1 < '\0';
                bVar7 = cVar1 == '\0';
                bVar3 = POPCOUNT(cVar1);
                if (!bVar7) {
                  uStack_8 = *(uint *)(unaff_ESI + 0x6c);
                  uVar5 = thunk_FUN_010692c0(unaff_EDI);
                  bVar8 = (int)uVar5 < 0;
                  bVar3 = POPCOUNT(uVar5 & 0xff);
                  bVar7 = false;
                  if (uVar5 == 0) {
                    return 0;
                  }
                }
                uStack_8 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                           (uint)(in_TF & 1) * 0x100 | (uint)bVar8 * 0x80 | (uint)bVar7 * 0x40 |
                           (uint)(in_AF & 1) * 0x10 | (uint)((bVar3 & 1) == 0) * 4 |
                           (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                           (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
                uVar6 = FUN_007af270(&DAT_01056440,&uStack_8);
                return uVar6;
              }
            }
          }
        }
      }
      return 0;
    }
  }
  return 0;
}

