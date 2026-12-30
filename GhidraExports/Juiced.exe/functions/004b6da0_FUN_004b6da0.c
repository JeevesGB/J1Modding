// FUN_004b6da0 at 004b6da0

void FUN_004b6da0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  undefined4 *unaff_ESI;
  undefined4 extraout_var;
  undefined4 uVar4;
  
  iVar1 = SUB_0075dc74;
  if (in_EAX == 0) {
    thunk_FUN_0105f1a0(unaff_ESI + 5,unaff_ESI + 4);
    uVar4 = extraout_var;
    FUN_004a2d00(*(undefined4 *)(iVar1 + 0x80),unaff_ESI[5]);
    unaff_ESI[0x202] = 0xb;
    unaff_ESI[0x203] = 2;
    unaff_ESI[0x204] = unaff_ESI[0x20d];
    if (unaff_ESI != (undefined4 *)0x75f57c) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0040ba38(uVar4);
    return;
  }
  if (in_EAX == 1) {
    iVar1 = unaff_ESI[0x20d];
    iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + iVar1 * 4);
    fVar3 = (float)*(int *)(iVar2 + 0x70);
    if (0.0 <= fVar3) {
      if ((float)DAT_00717ed0 - 100.0 < fVar3) {
        fVar3 = (float)DAT_00717ed0 - 100.0;
      }
    }
    else {
      fVar3 = 0.0;
    }
    unaff_ESI[8] = fVar3;
    unaff_ESI[6] = 1;
    iVar2 = *(int *)(iVar2 + 0x70);
    unaff_ESI[9] = iVar1;
    unaff_ESI[0x204] = iVar1;
    unaff_ESI[0x202] = 0xb;
    unaff_ESI[0x203] = 3;
    unaff_ESI[7] = fVar3 - (float)iVar2;
    if (unaff_ESI != &DAT_0075f58c) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    uRam0075fdb4 = 0;
    uRam0075fdb8 = 0;
    uRam0075fdbc = 0;
    DAT_0075fdc4 = 0;
    DAT_0075fdb0 = &DAT_0075fd00;
  }
  return;
}

