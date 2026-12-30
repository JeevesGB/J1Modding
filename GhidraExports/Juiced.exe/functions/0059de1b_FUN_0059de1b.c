// FUN_0059de1b at 0059de1b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059de1b(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_EBX;
  uint uVar5;
  int unaff_ESI;
  int iVar6;
  uint uStack0000001c;
  int in_stack_00000028;
  
  iVar2 = FUN_0059e130();
  if (((unaff_EBX & 1) != 0) && (in_stack_00000028 != 0)) {
    FUN_0059ade0();
  }
  iVar4 = *(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20);
  iVar3 = iVar4 >> 0x1f;
  iVar6 = 0;
  uStack0000001c = 0;
  if (iVar4 / 0x24 + iVar3 != iVar3) {
    do {
      iVar3 = FUN_0059e1c0();
      uVar5 = 0;
      *(float *)(iVar2 + 0x10) = *(float *)(iVar3 + 0x10) + *(float *)(iVar2 + 0x10);
      piVar1 = (int *)(iVar6 + 0x14 + *(int *)(unaff_ESI + 0x20));
      iVar4 = piVar1[1] - *piVar1;
      iVar3 = iVar4 >> 0x1f;
      if (iVar4 / 0x14 + iVar3 != iVar3) {
        do {
          FUN_0059e1c0();
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)((*(int *)(iVar6 + 0x18 + *(int *)(unaff_ESI + 0x20)) -
                                *(int *)(iVar6 + 0x14 + *(int *)(unaff_ESI + 0x20))) / 0x14));
      }
      uStack0000001c = uStack0000001c + 1;
      iVar6 = iVar6 + 0x24;
    } while (uStack0000001c <
             (uint)((*(int *)(unaff_ESI + 0x24) - *(int *)(unaff_ESI + 0x20)) / 0x24));
  }
  FUN_0059e650(iVar2);
  FUN_00516210();
  FUN_0059e4a0(iVar2);
  FUN_005166b0();
  _DAT_0075e7bc = 0;
  FUN_0059e450();
  FUN_0059ade0();
  return;
}

