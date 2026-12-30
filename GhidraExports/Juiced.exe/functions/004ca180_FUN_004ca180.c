// FUN_004ca180 at 004ca180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004ca180(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  
  iVar9 = param_2;
  iVar2 = *(int *)(param_2 + 0x88);
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  iVar4 = *(int *)(iVar3 + 0x30);
  iVar5 = *(int *)(param_2 + 0x90);
  iVar6 = *(int *)(iVar3 + 4);
  iVar3 = *(int *)(iVar3 + 0x58);
  if ((iVar5 == 4) || (iVar5 == 1)) {
    _DAT_007a1e6c = _DAT_007a1e6c - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if (_DAT_007a1e6c < 0.0) {
      iVar7 = *(int *)(param_1 + 0x10);
      _DAT_007a1e68 = _DAT_007a1e68 * 0.9;
      param_2 = 1;
      if (9 < iVar7) {
        param_2 = 10;
      }
      if (99 < iVar7) {
        param_2 = 100;
      }
      if (999 < iVar7) {
        param_2 = 1000;
      }
      if (24999 < iVar7) {
        param_2 = 5000;
      }
      _DAT_007a1e6c = _DAT_007a1e68;
      if ((499999 < iVar7) || (*(float *)(param_1 + 0x14) <= (float)param_2)) {
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      }
      else {
        FUN_005a86c0("CLICK",0x3f800000);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_2;
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) - (float)param_2;
      }
    }
LAB_004ca2d7:
    if ((iVar5 != 3) && (iVar5 != 2)) goto LAB_004ca3a1;
  }
  else if (iVar5 != 3) {
    if (iVar5 != 2) {
      _DAT_007a1e6c = 0.0;
      _DAT_007a1e68 = 0.2;
    }
    goto LAB_004ca2d7;
  }
  _DAT_007a1e6c = _DAT_007a1e6c - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (_DAT_007a1e6c < 0.0) {
    iVar5 = *(int *)(param_1 + 0x10);
    _DAT_007a1e68 = _DAT_007a1e68 * 0.9;
    param_2 = 1;
    if (10 < iVar5) {
      param_2 = 10;
    }
    if (100 < iVar5) {
      param_2 = 100;
    }
    if (1000 < iVar5) {
      param_2 = 1000;
    }
    if (25000 < iVar5) {
      param_2 = 5000;
    }
    _DAT_007a1e6c = _DAT_007a1e68;
    if (iVar5 < 1) {
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - param_2;
      *(float *)(param_1 + 0x14) = (float)param_2 + *(float *)(param_1 + 0x14);
    }
  }
LAB_004ca3a1:
  if (iVar2 != 5) {
    if (*(int *)(param_1 + 0x18) == 1) {
      *(undefined4 *)(iVar4 + 0x274 + *(int *)(iVar4 + 0x10 + *(int *)(param_1 + 0xc) * 100) * 0x14)
           = *(undefined4 *)(param_1 + 0x10);
      piVar8 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
      iVar4 = (int)ROUND(*(float *)(param_1 + 0x14) - (float)*(int *)(iVar6 + 0xc));
      if (iVar4 < 1) {
        *piVar8 = *piVar8 - iVar4;
      }
      else {
        piVar8[1] = piVar8[1] + iVar4;
      }
      piVar8 = (int *)(iVar6 + 0xc);
      *piVar8 = *piVar8 + iVar4;
      if (*piVar8 < 0) {
        *(undefined4 *)(iVar6 + 0xc) = 0;
      }
      piVar8 = (int *)(iVar3 + 8);
      *piVar8 = *piVar8 + *(int *)(param_1 + 0x10);
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(iVar9 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar10 = "";
        *(undefined4 *)(iVar3 + 0xbc) = 6;
        do {
          cVar1 = *pcVar10;
          pcVar10[iVar3 + -0x6ed828] = cVar1;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
      }
      _DAT_00721194 = 1;
    }
    if (iVar2 == 0xc) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar2 = *(int *)(iVar9 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar10 = "";
        *(undefined4 *)(iVar2 + 0xbc) = 6;
        do {
          cVar1 = *pcVar10;
          pcVar10[iVar2 + -0x6ed828] = cVar1;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
      }
      _DAT_00721194 = 1;
    }
    FUN_004ca560(param_1);
    return 1;
  }
  FUN_004094b0();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

