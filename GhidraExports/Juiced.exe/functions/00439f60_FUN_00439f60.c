// FUN_00439f60 at 00439f60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00439f60(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  iVar3 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if ((DAT_00766d54 != 0) && (iVar8 = *(int *)(param_2 + 0x40), *(int *)(iVar8 + 0xbc) == 0)) {
    pcVar7 = "stylingmenu";
    *(undefined4 *)(iVar8 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar8 + -0x6efb00] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
  }
  iVar8 = FUN_005a9910(&DAT_006eec5c);
  if (iVar8 != 0) {
    iVar9 = FUN_005af7a0();
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x38) =
           *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xd8);
      FUN_0048bb50();
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0059c000(&DAT_006efae4,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc0));
        FUN_005b1560();
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_0059c000(&DAT_006efae0,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc4));
        FUN_005b1560();
      }
    }
    thunk_FUN_0105fa60();
    if ((int)ROUND(*(float *)(iVar9 + 0x24)) != *(int *)(param_1 + 0xc)) {
      FUN_0040d590();
      iVar6 = DAT_0075dcdc;
      iVar4 = **(int **)(DAT_0075dcdc + 0x8c);
      uVar1 = (uint)ROUND(*(float *)(iVar9 + 0x24));
      if ((*(int *)(iVar4 + 0x4a4) - *(int *)(iVar4 + 0x4a0) & 0xfffffffcU) != 0) {
        if ((((uVar1 == 0xffffffff) || (uVar1 == 0x7f)) ||
            ((*(int *)(iVar4 + 0x4a4) - *(int *)(iVar4 + 0x4a0) & 0xfffffffcU) == 0)) ||
           ((uint)(*(int *)(iVar4 + 0x4a4) - *(int *)(iVar4 + 0x4a0) >> 2) <= uVar1)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x4a0) + uVar1 * 4) + 0x10);
        }
        *(char *)(*(int **)(DAT_0075dcdc + 0x8c) + 3) = (char)uVar1;
        FUN_0048b760(iVar6,9,uVar10);
        if (*(int *)(iVar6 + 0x130) != 0) {
          thunk_FUN_00419ca3();
          *(undefined4 *)(iVar6 + 0x130) = 0;
        }
      }
      FUN_0045faf0();
      FUN_0048bb50();
      FUN_0040d6d0();
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar8 + 0x13c);
    }
    if (iVar3 == 5) {
      if ((*(float *)(iVar9 + 0x24) == 0.0) && (DAT_0075dce8 == 0)) {
        FUN_00429e20();
        FUN_005a7f40(0);
      }
      else if (((*(float *)(iVar9 + 0x24) == (float)*(int *)(param_1 + 0x10)) ||
               ((*(int *)(param_1 + 0x10) == -1 && (*(int *)(iVar9 + 0x24) == 0x42fe0000)))) &&
              (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14))) {
        FUN_005a86c0("CLICK",0x3f800000);
        if (((*(float *)(iVar9 + 0x24) < 14.0 == (*(float *)(iVar9 + 0x24) == 14.0)) ||
            (*(float *)(iVar9 + 0x24) == 0.0)) || (*(int *)(param_1 + 0x1c) == 0)) {
          if (((*(float *)(iVar9 + 0x24) < 14.0 == (*(float *)(iVar9 + 0x24) == 14.0)) ||
              (*(float *)(iVar9 + 0x24) == 0.0)) ||
             (*(int *)(param_1 + 0x2c) == *(int *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x38))) {
            FUN_00429e20();
            FUN_005a7f40(1);
          }
          else {
            iVar3 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar3 + 0xbc) == 0) {
              pcVar7 = "buymod";
              *(undefined4 *)(iVar3 + 0xbc) = 5;
              do {
                cVar2 = *pcVar7;
                pcVar7[iVar3 + -0x6efadc] = cVar2;
                pcVar7 = pcVar7 + 1;
              } while (cVar2 != '\0');
            }
          }
        }
        else {
          FUN_005a9aa0(param_2,"DECAL_COLOUR",1);
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(iVar8 + 0x58) = 1;
        }
      }
      else if (((*(float *)(iVar9 + 0x24) < 14.0 == (*(float *)(iVar9 + 0x24) == 14.0)) ||
               (*(float *)(iVar9 + 0x24) == 0.0)) || (*(int *)(param_1 + 0x1c) == 0)) {
        FUN_005a86c0("CLICK",0x3f800000);
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar7 = "buymod";
          *(undefined4 *)(iVar3 + 0xbc) = 5;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar3 + -0x6efadc] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
      }
      else {
        FUN_005a9aa0(param_2,"DECAL_COLOUR",1);
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(iVar8 + 0x58) = 1;
      }
      goto code_r0x0043a5ec;
    }
  }
  if (iVar3 == 0xc) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_005a9950(param_2,"DECAL_COLOUR",1);
      *(undefined4 *)(param_1 + 0x1c) = 1;
      if (iVar8 != 0) {
        *(undefined4 *)(iVar8 + 0x58) = 0;
      }
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x38) = *(undefined4 *)(param_1 + 0x2c);
      FUN_0048bb50();
      FUN_005a86c0("CLICK",0x3f800000);
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar7 = "stylingmenu";
        *(undefined4 *)(iVar3 + 0xbc) = 7;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar3 + -0x6efb00] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
      }
      FUN_0040d590();
      iVar8 = DAT_0075dcdc;
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x38) = *(undefined4 *)(param_1 + 0x2c);
      iVar3 = **(int **)(iVar8 + 0x8c);
      uVar1 = *(uint *)(param_1 + 0x10);
      if ((*(int *)(iVar3 + 0x4a4) - *(int *)(iVar3 + 0x4a0) & 0xfffffffcU) != 0) {
        if ((((uVar1 == 0xffffffff) || (uVar1 == 0x7f)) ||
            ((*(int *)(iVar3 + 0x4a4) - *(int *)(iVar3 + 0x4a0) & 0xfffffffcU) == 0)) ||
           ((uint)(*(int *)(iVar3 + 0x4a4) - *(int *)(iVar3 + 0x4a0) >> 2) <= uVar1)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x4a0) + uVar1 * 4) + 0x10);
        }
        *(char *)(*(int **)(iVar8 + 0x8c) + 3) = (char)uVar1;
        FUN_0048b760(iVar8,9,uVar10);
        if (*(int *)(iVar8 + 0x130) != 0) {
          thunk_FUN_00419ca3();
          *(undefined4 *)(iVar8 + 0x130) = 0;
        }
      }
      FUN_0045faf0();
      FUN_0040d6d0();
      FUN_0048bb50();
      iVar3 = DAT_00766d30;
      puVar11 = (undefined4 *)(DAT_00766d30 + 0x10c);
      DAT_00766d28 = 0;
      puVar5 = (undefined2 *)*puVar11;
      if (puVar5 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
        *puVar5 = 0;
        *(undefined4 *)(iVar3 + 0x110) = *puVar11;
      }
      DAT_00766d40 = 0;
      DAT_00766d54 = 0;
      _DAT_00766d44 = 0;
    }
  }
code_r0x0043a5ec:
  FUN_00418205();
  return;
}

