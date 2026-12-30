// FUN_00425730 at 00425730

void FUN_00425730(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  piVar1 = *(int **)(SUB_0075dc74 + 0x6c);
  if (*piVar1 == 2) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0106a170();
  }
  if (DAT_0075df6c == 0) {
    if (*piVar1 == 0) {
      piVar1 = (int *)thunk_FUN_010578a0();
      iVar3 = *piVar1;
      FUN_0041e050();
      iVar5 = *(int *)(unaff_EBX + 0x10);
      if (((-1 < iVar3) && (iVar3 < *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2)) &&
         (*(int *)(*(int *)(iVar5 + 8) + iVar3 * 4) != 0)) {
        uVar2 = thunk_FUN_01057300();
        FUN_00401db0(*(undefined4 *)(*(int *)**(undefined4 **)(unaff_EBX + 0xc) + 0xc),uVar2);
        return;
      }
    }
    else {
      uVar4 = 0;
      if (piVar1[0x16] != 0) {
        do {
          FUN_0041e050();
          iVar3 = *(int *)(unaff_EBX + 0x10);
          if (((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2))
             && (iVar5 = *(int *)(iVar3 + 8), *(int *)(iVar5 + uVar4 * 4) != 0)) {
            if ((int)uVar4 < *(int *)(iVar3 + 0xc) - iVar5 >> 2) {
              uVar2 = *(undefined4 *)(iVar5 + uVar4 * 4);
            }
            else {
              uVar2 = 0;
            }
            FUN_00401db0(*(undefined4 *)(*(int *)(**(int **)(unaff_EBX + 0xc) + uVar4 * 4) + 0xc),
                         uVar2);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
      }
    }
  }
  else {
    uVar4 = 0;
    if (piVar1[0x16] != 0) {
      iVar3 = 0;
      do {
        if (uVar4 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
          iVar5 = *(int *)(DAT_007691b0 + 0xf0 + iVar3);
        }
        else {
          iVar5 = 0;
        }
        FUN_0041e050();
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_EBX + 0x10);
          if ((*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) & 0xfffffffcU) == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = **(int **)(iVar5 + 8);
          }
        }
        FUN_00401db0(*(undefined4 *)(*(int *)(**(int **)(unaff_EBX + 0xc) + uVar4 * 4) + 0xc),iVar5)
        ;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x208;
      } while (uVar4 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58));
      return;
    }
  }
  return;
}

