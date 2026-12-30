// thunk_FUN_01062eb0 at 004be280

void thunk_FUN_01062eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  int iStack_18;
  uint uStack_14;
  
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  if (*(int *)(param_1 + 0x38) != 0) {
    uStack_14 = 0x1062ede;
    iVar7 = FUN_004015d0();
    if (iVar7 != 0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        in_NT = (in_NT & 1) != 0;
        in_IF = (in_IF & 1) != 0;
        in_TF = (in_TF & 1) != 0;
        in_AF = (in_AF & 1) != 0;
        in_ID = (in_ID & 1) != 0;
        in_AC = (in_AC & 1) != 0;
        iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x480) * 100;
        iVar7 = iVar6 + 0x48 +
                *(int *)(*(int *)(*(int *)(DAT_01056d5c + -0x19f5df17) + 0x80) + 0x30);
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        iVar3 = *(int *)(iVar2 + 0x58 + iVar6);
        iVar7 = iVar3 + 1;
        if (2 < iVar7) {
          iVar7 = 2;
        }
        if (iVar7 != iVar3) {
          *(int *)(iVar2 + 0x58 + iVar6) = iVar7;
          *(undefined4 *)(iVar2 + 0x6c + iVar6) = 0xbf800000;
        }
      }
    }
    uStack_14 = 0x1062f4a;
    iVar7 = FUN_004015d0();
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x480) * 100;
      iVar7 = iVar6 + 0x48 + *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      iVar3 = *(int *)(iVar2 + 0x58 + iVar6);
      iVar7 = iVar3 + -1;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (iVar7 != iVar3) {
        *(int *)(iVar2 + 0x58 + iVar6) = iVar7;
        *(undefined4 *)(iVar2 + 0x6c + iVar6) = 0xbf800000;
      }
    }
    uStack_14 = 0x1062fa8;
    iVar7 = FUN_004015d0();
    if (iVar7 != 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        in_NT = (in_NT & 1) != 0;
        in_IF = (in_IF & 1) != 0;
        in_TF = (in_TF & 1) != 0;
        in_AF = (in_AF & 1) != 0;
        in_ID = (in_ID & 1) != 0;
        in_AC = (in_AC & 1) != 0;
        iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0x480) * 100;
        iVar7 = iVar6 + 0x48 + *(int *)(*(int *)(*(int *)(DAT_01056d60 + 0x1d2794cb) + 0x80) + 0x30)
        ;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        iVar3 = *(int *)(iVar2 + 0x58 + iVar6);
        iVar7 = iVar3 + 1;
        if (2 < iVar7) {
          iVar7 = 2;
        }
        if (iVar7 != iVar3) {
          *(int *)(iVar2 + 0x58 + iVar6) = iVar7;
          *(undefined4 *)(iVar2 + 0x6c + iVar6) = 0xbf800000;
        }
      }
    }
    uStack_14 = 0x1063017;
    iVar7 = FUN_004015d0();
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0x480) * 100;
      iVar7 = iVar6 + 0x48 + *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      iVar3 = *(int *)(iVar2 + 0x58 + iVar6);
      iVar7 = iVar3 + -1;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (iVar7 != iVar3) {
        *(int *)(iVar2 + 0x58 + iVar6) = iVar7;
        *(undefined4 *)(iVar2 + 0x6c + iVar6) = 0xbf800000;
      }
    }
    uStack_14 = 0x1063078;
    iVar7 = FUN_004015d0();
    if (iVar7 != 0) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        iStack_18 = *(int *)(*(int *)(param_1 + 0x2c) + 0x480) * 100;
        iVar7 = iStack_18 + 0x48 +
                *(int *)(*(int *)(*(int *)(PTR_DAT_01056d64 + -0x6ffefb) + 0x80) + 0x30);
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        uVar4 = *(uint *)(iVar2 + 0x58 + iStack_18);
        uVar1 = uVar4 + 1;
        uVar5 = uVar4 - 1;
        if (uVar5 != 0 && 1 < (int)uVar1) {
          uStack_14 = (uint)((in_NT & 1) != 0) * 0x4000 | (uint)SBORROW4(uVar1,2) * 0x800 |
                      (uint)((in_IF & 1) != 0) * 0x200 | (uint)((in_TF & 1) != 0) * 0x100 |
                      (uint)((int)uVar5 < 0) * 0x80 | (uint)(uVar5 == 0) * 0x40 |
                      (uint)((in_AF & 1) != 0) * 0x10 |
                      (uint)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 | (uint)(uVar1 < 2) |
                      (uint)((in_ID & 1) != 0) * 0x200000 | (uint)((in_AC & 1) != 0) * 0x40000;
          FUN_007af270(&DAT_01056428,&iStack_18);
          return;
        }
        if (uVar1 != uVar4) {
          *(uint *)(iVar2 + 0x58 + iStack_18) = uVar1;
          *(undefined4 *)(iVar2 + 0x6c + iStack_18) = 0xbf800000;
        }
      }
    }
    uStack_14 = 0x1063103;
    iVar7 = FUN_004015d0();
    if ((iVar7 != 0) && (*(int *)(param_1 + 0x2c) != 0)) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x2c) + 0x480) * 100;
      iVar7 = iVar6 + 0x48 + *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0x20) = 0;
      iVar3 = *(int *)(iVar2 + 0x58 + iVar6);
      iVar7 = iVar3 + -1;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (iVar7 != iVar3) {
        *(int *)(iVar2 + 0x58 + iVar6) = iVar7;
        *(undefined4 *)(iVar2 + 0x6c + iVar6) = 0xbf800000;
      }
    }
  }
  return;
}

