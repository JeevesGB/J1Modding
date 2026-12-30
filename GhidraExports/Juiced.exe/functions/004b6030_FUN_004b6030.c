// FUN_004b6030 at 004b6030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b6030(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  if (param_1[6] != 0) {
    FUN_004094b0();
    _DAT_007217ec = (float)param_1[7];
    _DAT_007217e4 = param_1[9];
    iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + _DAT_007217e4 * 4);
    param_1[6] = 0;
    _DAT_007217e8 = (float)*(int *)(iVar2 + 0x70);
    _DAT_007217f0 = _DAT_007217ec * 0.02;
    _DAT_007217f4 = _DAT_007217e8 + _DAT_007217ec;
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_004b6950();
  if ((DAT_0079d7f4 != param_2) && (_DAT_0079d7f0 < 2.0)) {
    _DAT_0079d7f0 = _DAT_0079d7f0 + *(float *)(*(int *)(param_2 + 0x40) + 0x104);
    return;
  }
  _DAT_0079d7f0 = 0.0;
  DAT_0079d7f4 = param_2;
  if (0.0 < (float)param_1[1]) {
    param_1[1] = (int)((float)param_1[1] - *(float *)(*(int *)(param_2 + 0x40) + 0x104));
    return;
  }
  if (*param_1 == 0) {
    iVar2 = 0;
    piVar4 = param_1 + 10;
    while (*piVar4 == 0) {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 0x2f;
      if (9 < iVar2) {
        return;
      }
    }
    if ((param_1[iVar2 * 0x2f + 0x2c] == 0) || (param_1[iVar2 * 0x2f + 0x2c] == 1)) {
      if (param_1[iVar2 * 0x2f + 0x37] == -1) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x44 + param_1[iVar2 * 0x2f + 0x37] * 4);
      }
      param_1[1000] = iVar3;
    }
    param_1[iVar2 * 0x2f + 10] = 0;
    thunk_FUN_0106a1b0(param_1[iVar2 * 0x2f + 0x2e],param_1[iVar2 * 0x2f + 0x33],
                       param_1[iVar2 * 0x2f + 0x34],param_1[iVar2 * 0x2f + 0x35],
                       param_1[iVar2 * 0x2f + 0x36]);
    iVar3 = param_1[iVar2 * 0x2f + 0x37];
    piVar4 = param_1 + iVar2 * 0x2f + 0xc;
    iVar2 = param_1[iVar2 * 0x2f + 0xb];
    param_1[0x20d] = iVar3;
    param_1[0x1e1] = iVar2;
    if (param_1[0x202] != 10) {
      thunk_FUN_010596b0(iVar2,piVar4,iVar3);
    }
    *param_1 = 3;
    iVar2 = 0x788 - (int)piVar4;
    do {
      iVar3 = *piVar4;
      *(char *)((int)param_1 + iVar2 + (int)piVar4) = (char)iVar3;
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((char)iVar3 != '\0');
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "CMSMobilePhone";
      *(undefined4 *)(iVar2 + 0xbc) = 5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6f3d60] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  return;
}

