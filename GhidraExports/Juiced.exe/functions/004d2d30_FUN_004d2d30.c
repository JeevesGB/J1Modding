// FUN_004d2d30 at 004d2d30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d2d30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 0x88);
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (iVar4 != DAT_00724610) {
    switch(iVar4) {
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
    }
    DAT_00724610 = iVar4;
    FUN_005b2d00(DAT_00727c6c);
  }
  FUN_005a9910(&DAT_006eec5c);
  iVar4 = FUN_005af7a0();
  iVar4 = (int)ROUND(*(float *)(iVar4 + 0x24));
  if (*(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c) == 9) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xf8c);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x880);
      do {
        if (*piVar6 == *(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x68)) break;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0x12;
      } while (iVar4 < iVar2);
    }
    FUN_004b6650();
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "";
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6ed828] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    DAT_0075df54 = FUN_005a86c0(&DAT_006f4ba8,0x3f800000);
    _DAT_0075df58 = 0xbf800000;
  }
  if (*(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c) == 7) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xf8c);
    iVar4 = 0;
    if (0 < iVar2) {
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x880);
      do {
        if (*piVar6 == *(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x70)) break;
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 0x12;
      } while (iVar4 < iVar2);
    }
    FUN_004b6650();
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "";
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6ed828] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    DAT_0075df54 = FUN_005a86c0(&DAT_006f4ba8,0x3f800000);
    _DAT_0075df58 = 0xbf800000;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x880 + iVar4 * 0x48);
  if ((-1 < iVar4) && (iVar4 < 9)) {
    FUN_005b2d00(DAT_00727c74);
  }
  if (iVar7 == 5) {
    FUN_004b6650();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar4 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar5 = "";
      *(undefined4 *)(iVar4 + 0xbc) = 6;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar4 + -0x6ed828] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    DAT_0075df54 = FUN_005a86c0(&DAT_006f4ba8,0x3f800000);
    _DAT_0075df58 = 0xbf800000;
  }
  piVar6 = *(int **)(param_1 + 0xc);
  if ((*piVar6 == 1) && (iVar7 == 6)) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar5 = "CMSMobileChoose";
      *(undefined4 *)(iVar7 + 0xbc) = 5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar7 + -0x6f4138] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar7 == 0xc) {
    *piVar6 = 0;
    iVar4 = _rand();
    iVar7 = SUB_0075dc74;
    fVar3 = (float)iVar4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    piVar6[1] = (int)(fVar3 * 0.0003051851 + 5.0);
    iVar4 = *(int *)(iVar7 + 0x4c);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) != 0) {
        if (*(int **)(iVar4 + 8) != (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 8) + 0x20))(*(int *)(iVar4 + 0x28));
          iVar7 = SUB_0075dc74;
        }
        (**(code **)(**(int **)(iVar7 + 0x44) + 4))(*(undefined4 *)(*(int *)(iVar7 + 4) + 0x1c),1);
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0;
    }
    piVar6[999] = 0;
    piVar6[1000] = 0;
    FUN_005a86c0("CLICK",0x3f800000);
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar5 = "";
      *(undefined4 *)(iVar7 + 0xbc) = 6;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar7 + -0x6ed828] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

