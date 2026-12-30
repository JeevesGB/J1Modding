// FUN_0043c2c0 at 0043c2c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0043c2c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_2 + 0x88);
  iVar4 = *(int *)(DAT_00727c20 + 4);
  DAT_0075e0e8 = 2;
  iVar7 = FUN_005a9910(&DAT_006eec5c);
  if (iVar7 != 0) {
    if ((((*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) & 0xfffffffcU) != 0) &&
        (*(int *)(param_1 + 0x14) != 0)) && (*(int *)(param_1 + 0x18) != 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 0;
      if ((*(int *)(iVar7 + 0x13c) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 1;
      }
      if ((*(int *)(iVar7 + 0x13c) == (*(int *)(iVar7 + 0x120) - *(int *)(iVar7 + 0x11c) >> 2) + -1)
         && (*(int *)(param_1 + 0x18) != 0)) {
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 1;
      }
    }
    iVar7 = FUN_005af7a0();
    if (iVar7 != *(int *)(param_1 + 0xc)) {
      if (DAT_0075dcdc != 0) {
        FUN_0040d590();
        FUN_0048b890((int)ROUND(*(float *)(iVar7 + 0x24)));
        FUN_0045faf0();
        FUN_0040d6d0();
        piVar5 = (int *)**(undefined4 **)(DAT_0075dcdc + 0x8c);
        if ((*(int *)(iVar7 + 0x24) != 0x42fe0000) &&
           (*(float *)(iVar7 + 0x24) != (float)*(int *)(param_1 + 0x10))) {
          thunk_FUN_01061f20(DAT_00714c28);
        }
        thunk_FUN_0105fa60();
        if ((*(float *)(iVar7 + 0x24) - 1.0 <=
             (float)(int)*(char *)(DAT_00714c28 + (*piVar5 + 0x3d) * 10 + iVar4)) ||
           (*(int *)(iVar7 + 0x24) == 0x42fe0000)) {
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 0;
        }
      }
      *(int *)(param_1 + 0xc) = iVar7;
    }
  }
  if (iVar10 == 5) {
    iVar10 = *(int *)(param_1 + 0xc);
    if (iVar10 != 0) {
      if ((*(float *)(iVar10 + 0x24) - 1.0 <=
           (float)(int)*(char *)(DAT_00714c28 +
                                 (*(int *)**(undefined4 **)(DAT_0075dcdc + 0x8c) + 0x3d) * 10 +
                                iVar4)) || (*(int *)(iVar10 + 0x24) == 0x42fe0000)) {
        if (*(float *)(iVar10 + 0x24) == (float)*(int *)(param_1 + 0x10)) {
          FUN_005a86c0("CLICK",0x3f800000);
          FUN_00429e20();
          FUN_005a7f40(1);
        }
        else {
          FUN_005a86c0("CLICK",0x3f800000);
          iVar10 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar10 + 0xbc) == 0) {
            pcVar8 = "buymod";
            *(undefined4 *)(iVar10 + 0xbc) = 5;
            do {
              cVar3 = *pcVar8;
              pcVar8[iVar10 + -0x6efadc] = cVar3;
              pcVar8 = pcVar8 + 1;
            } while (cVar3 != '\0');
          }
        }
      }
      else {
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      }
    }
  }
  else if (iVar10 == 0xc) {
    FUN_0040d590();
    FUN_0048b890(*(undefined4 *)(param_1 + 0x10));
    FUN_0045faf0();
    FUN_0040d6d0();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar10 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar10 + 0xbc) == 0) {
      pcVar8 = "stylingmenu";
      *(undefined4 *)(iVar10 + 0xbc) = 7;
      do {
        cVar3 = *pcVar8;
        pcVar8[iVar10 + -0x6efb00] = cVar3;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
    }
    iVar10 = DAT_00766d30;
    puVar9 = (undefined4 *)(DAT_00766d30 + 0x10c);
    DAT_00766d28 = 0;
    puVar6 = (undefined2 *)*puVar9;
    if (puVar6 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
      *puVar6 = 0;
      *(undefined4 *)(iVar10 + 0x110) = *puVar9;
    }
    DAT_00766d54 = 0;
    DAT_00766d40 = 0;
    _DAT_00766d44 = 0;
    goto LAB_0043c6d1;
  }
  if ((DAT_00766d54 != 0) && (iVar10 = *(int *)(param_2 + 0x40), *(int *)(iVar10 + 0xbc) == 0)) {
    *(undefined4 *)(iVar10 + 0xbc) = 7;
    pcVar8 = (char *)(iVar10 + 0xc0);
    iVar10 = (int)"stylingmenu" - (int)pcVar8;
    do {
      cVar3 = pcVar8[iVar10];
      *pcVar8 = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
  }
LAB_0043c6d1:
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar10 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    *(float *)(iVar10 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

