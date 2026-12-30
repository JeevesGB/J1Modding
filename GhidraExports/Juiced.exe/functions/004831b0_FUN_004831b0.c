// FUN_004831b0 at 004831b0

undefined4 __fastcall FUN_004831b0(int param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int unaff_EBX;
  uint uVar8;
  int local_58;
  short *psStack_54;
  int iStack_50;
  int iStack_44;
  int iStack_40;
  int aiStack_34 [4];
  int aiStack_24 [4];
  int iStack_14;
  int iStack_10;
  
  uVar2 = FUN_005a9910("PLMENU");
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  FUN_005aeb60();
  DAT_0075df04 = DAT_0075e83c;
  FUN_00483510();
  DAT_0075defc = *(int *)(SUB_0075dc74 + 0x48);
  iVar3 = (**(code **)*DAT_0075df04)((int *)(param_1 + 0x38));
  if (iVar3 == 1) {
    local_58 = *(int *)(param_1 + 0x3c);
    iVar3 = 0;
    if (local_58 != *(int *)(param_1 + 0x38)) {
      do {
        FUN_00409510();
        FUN_00409370();
        psVar1 = psStack_54;
        uVar8 = iStack_50 - (int)psStack_54 >> 1;
        if (uVar8 == iStack_40 - iStack_44 >> 1) {
          uVar4 = 0;
          if (uVar8 != 0) {
            psVar6 = psStack_54;
            do {
              if (*psVar6 != *(short *)((iStack_44 - (int)psStack_54) + (int)psVar6)) {
                if ((-(uint)((ushort)psStack_54[uVar4] < *(ushort *)(iStack_44 + uVar4 * 2)) &
                    0xfffffffe) != 0xffffffff) goto LAB_0048338d;
                break;
              }
              uVar4 = uVar4 + 1;
              psVar6 = psVar6 + 1;
            } while (uVar4 < uVar8);
          }
          uVar2 = *(undefined4 *)(unaff_EBX + 0x20);
          FUN_00409510();
          FUN_005aeea0(uVar2,aiStack_24,0,0,0,0xffffffff);
          iVar7 = aiStack_24[0];
        }
        else {
LAB_0048338d:
          uVar2 = *(undefined4 *)(unaff_EBX + 0x20);
          FUN_00409510();
          FUN_005aeea0(uVar2,aiStack_34,0x3f800000,0,0,0xffffffff);
          iVar7 = aiStack_34[0];
        }
        if (iVar7 != 0) {
          FUN_0059ade0();
        }
        if (*(int *)(DAT_0075defc + 8) != 0) {
          FUN_00409510();
          iVar7 = iStack_14;
          if ((iStack_10 - iStack_14 >> 1 == uVar8) && (iVar5 = thunk_FUN_01057860(), iVar5 == 0)) {
            FUN_005af510(0);
            *(int *)(unaff_EBX + 0x24) = iVar3;
            if (&psStack_54 != (short **)(unaff_EBX + 0x28)) {
                    /* WARNING: Subroutine does not return */
              FUN_004093f0();
            }
          }
          if (iVar7 != 0) {
            FUN_0059ade0();
          }
        }
        iVar3 = iVar3 + 1;
        if (iStack_44 != 0) {
          FUN_0059ade0();
        }
        if (psVar1 != (short *)0x0) {
          FUN_0059ade0();
        }
        local_58 = local_58 + -4;
      } while (local_58 != *(int *)(unaff_EBX + 0x38));
    }
  }
  return 1;
}

