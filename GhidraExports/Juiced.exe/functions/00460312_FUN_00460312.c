// FUN_00460312 at 00460312

void FUN_00460312(void)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_ESI;
  uint unaff_EDI;
  bool in_ZF;
  char cStack0000000f;
  undefined1 uStack00000014;
  undefined1 uStack00000016;
  int in_stack_00000020;
  
  if (in_ZF) {
    iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0x18) + 0x44))(0xf);
    if ((iVar2 == 0) && (*(uint *)(unaff_ESI + 0x5b0) == unaff_EDI)) {
      uVar1 = (uint)(*(uint *)(unaff_ESI + 0x5ac) != unaff_EDI);
    }
    else {
      uVar1 = (uint)(*(uint *)(unaff_ESI + 0x5ac) == unaff_EDI);
    }
  }
  else {
    uVar1 = 2;
  }
  if (uVar1 != *(uint *)(unaff_ESI + 0x5a4)) {
    *(uint *)(unaff_ESI + 0x5a4) = uVar1;
    _uStack00000014 = 0x4142;
    uStack00000016 = 0;
    uVar3 = unaff_EDI;
    if (uVar1 == unaff_EDI) {
      do {
        _uStack00000014 = CONCAT11((char)uVar3 + 'A',uStack00000014);
        uVar1 = FUN_005a9910(&stack0x00000014);
        if (uVar1 != unaff_EDI) {
          FUN_0049a580();
          uVar1 = *(uint *)(uVar1 + 0x108);
          if (uVar1 != unaff_EDI) {
            *(undefined4 *)(uVar1 + 8) = *(undefined4 *)(uVar1 + 4);
            *(undefined4 *)(uVar1 + 0x18) = 1;
            *(uint *)(uVar1 + 0x1c) = unaff_EDI;
            *(uint *)(uVar1 + 0x20) = unaff_EDI;
            *(undefined4 *)(uVar1 + 0x24) = 0x3fc00000;
          }
        }
        uVar3 = uVar3 + 1;
        unaff_ESI = in_stack_00000020;
      } while (uVar3 < 0x1a);
    }
    else {
      if (uVar1 - unaff_EDI == 1) {
        do {
          cStack0000000f = (char)uVar3 + 'A';
          _uStack00000014 = CONCAT11(cStack0000000f,uStack00000014);
          uVar1 = FUN_005a9910(&stack0x00000014);
          if (uVar1 != unaff_EDI) {
            FUN_0049a580();
            uVar1 = *(uint *)(uVar1 + 0x108);
            if (uVar1 != unaff_EDI) {
              *(undefined4 *)(uVar1 + 8) = *(undefined4 *)(uVar1 + 4);
              *(undefined4 *)(uVar1 + 0x18) = 1;
              *(uint *)(uVar1 + 0x1c) = unaff_EDI;
              *(uint *)(uVar1 + 0x20) = unaff_EDI;
              *(undefined4 *)(uVar1 + 0x24) = 0x3fc00000;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0x1a);
        thunk_FUN_0106b5f0(in_stack_00000020,in_EAX);
        return;
      }
      if (uVar1 - unaff_EDI == 2) {
        FUN_005a9910(&DAT_006f0dd4);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0dcc);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0dc4);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0dc0);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0db8);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0db0);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0dac);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0da4);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0da0);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d98);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0dd8);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d90);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d88);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d80);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d78);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d70);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d68);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d60);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d58);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d50);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d48);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d40);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d38);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d30);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d28);
        FUN_005b1560();
        FUN_005a9910(&DAT_006f0d20);
        FUN_005b1560();
        thunk_FUN_0106b5f0(in_stack_00000020,in_EAX);
        return;
      }
    }
    thunk_FUN_0106b5f0(unaff_ESI,in_EAX);
  }
  return;
}

