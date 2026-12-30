// FUN_004bd070 at 004bd070

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bd070(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ushort in_FPUControlWord;
  undefined4 *puVar7;
  undefined2 *puStack_38;
  undefined2 *puStack_34;
  uint uStack_28;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = FUN_004a6420();
  uVar5 = iVar2 + 0x1c + *(char *)(iVar2 + 0x55) * 0x38;
  if ((DAT_007a1d20 & 1) == 0) {
    DAT_007a1d20 = DAT_007a1d20 | 1;
    DAT_007a1d1f = 0xff;
    DAT_007a1d1e = 0xff;
    DAT_007a1d1d = 0x32;
    DAT_007a1d1c = 0x32;
  }
  if ((DAT_007a1d20 & 2) == 0) {
    DAT_007a1d20 = DAT_007a1d20 | 2;
    DAT_007a1d1b = 0xff;
    DAT_007a1d1a = 0x32;
    DAT_007a1d19 = 0xff;
    DAT_007a1d18 = 0x32;
  }
  uStack_28 = uVar5;
  FUN_004094b0();
  iVar4 = SUB_0075dc74;
  iVar2 = *(int *)(uVar5 + 4);
  if (iVar2 == 2) {
    if (puStack_38 != (undefined2 *)0x0) {
      FUN_0059ade0();
      return;
    }
  }
  else {
    if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
      iVar1 = *(int *)(DAT_00727c20 + 0x30);
      if ((*(int *)(iVar1 + 0x38) == 0) ||
         (10.0 <= *(float *)(*(int *)(*(int *)(iVar1 + 0x38) + 0x494) + 0xf0))) {
        iVar3 = 0;
        if ('\0' < *(char *)(*(int *)(iVar1 + 4) + 0x32 +
                            *(char *)(*(int *)(iVar1 + 4) + 0x55) * 0x38)) {
          piVar6 = (int *)(iVar1 + 0x340);
          do {
            if (*piVar6 == 0) goto LAB_004bd565;
            iVar3 = iVar3 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar3 < *(char *)(*(int *)(iVar1 + 4) + 0x32 +
                                    *(char *)(*(int *)(iVar1 + 4) + 0x55) * 0x38));
        }
        if (iVar2 == 5) {
          iVar2 = FUN_004a55b0();
        }
        else {
          iVar2 = FUN_004a4ed0(0);
        }
        if (iVar2 != -1) {
          if (*param_1 != -1) {
            if (iVar2 < *param_1) {
              thunk_FUN_0105a8b0();
              FUN_00456200(&DAT_007659b0,0x3f800000);
              if (puStack_38 != puStack_34) {
                *puStack_38 = 0;
                puStack_34 = puStack_38;
              }
              FUN_00429880(DAT_0075ef90);
              FUN_0059c000(&DAT_006f087c,iVar2 + 1);
              FUN_0040abc0();
              FUN_00429880((&DAT_0075f280)[iVar2 * 4]);
              FUN_00456200(&puStack_38,0x3f800000);
              iVar4 = SUB_0075dc74;
            }
            if (*param_1 < iVar2) {
              thunk_FUN_0105a8b0();
              FUN_00456200(&DAT_007659c0,0x3f800000);
              if (puStack_38 != puStack_34) {
                *puStack_38 = 0;
                puStack_34 = puStack_38;
              }
              FUN_00429880(DAT_0075ef90);
              FUN_0059c000(&DAT_006f087c,iVar2 + 1);
              FUN_0040abc0();
              FUN_00429880((&DAT_0075f280)[iVar2 * 4]);
              FUN_00456200(&puStack_38,0x3f800000);
              iVar4 = SUB_0075dc74;
            }
          }
          *param_1 = iVar2;
        }
        _DAT_0079d7f8 = _DAT_0079d7f8 - *(float *)(*(int *)(iVar4 + 4) + 0x1c);
        if (_DAT_0079d7f8 < 0.0) {
          if (*(int *)(uStack_28 + 4) == 5) {
            iVar2 = FUN_004a5050();
            iVar2 = iVar2 / 0x14 + (iVar2 >> 0x1f);
          }
          else {
            iVar2 = FUN_004a5050();
            iVar2 = iVar2 / 100 + (iVar2 >> 0x1f);
          }
          iVar1 = param_1[1];
          iVar2 = iVar2 - (iVar2 >> 0x1f);
          if (iVar2 != iVar1) {
            if ((iVar1 < 0) || (iVar2 < 0)) {
              if (iVar2 < iVar1) {
                puVar7 = &DAT_007659d0;
              }
              else {
                puVar7 = &DAT_007659e0;
              }
              FUN_00456200(puVar7,0x3f800000);
              _DAT_0079d7f8 = 5.0;
              iVar4 = SUB_0075dc74;
            }
            if ((0 < param_1[1]) || (0 < iVar2)) {
              if (iVar2 < param_1[1]) {
                puVar7 = &DAT_007659f0;
              }
              else {
                puVar7 = &DAT_00765a00;
              }
              FUN_00456200(puVar7,0x3f800000);
              _DAT_0079d7f8 = 5.0;
              iVar4 = SUB_0075dc74;
            }
            param_1[1] = iVar2;
          }
        }
        if (**(int **)(DAT_00727c20 + 0x6c) != 0) {
          FUN_004a4ed0((*(int **)(DAT_00727c20 + 0x6c))[2]);
          iVar2 = FUN_004a4ed0(0);
          uVar5 = (uint)(iVar2 < (int)param_1);
          if (uVar5 != param_1[0xb]) {
            param_1[0xb] = uVar5;
            if (uVar5 == 0) {
              puVar7 = &DAT_00765a20;
            }
            else {
              puVar7 = &DAT_00765a10;
            }
            FUN_00456200(puVar7,0x3f800000);
            iVar4 = SUB_0075dc74;
          }
        }
        _DAT_0079d7fc = _DAT_0079d7fc - *(float *)(*(int *)(iVar4 + 4) + 0x1c);
        iVar2 = 0xc;
        do {
          if (*(float *)(*(int *)(iVar2 + DAT_00727c20) + 0x330) !=
              (float)*(int *)(iVar2 + (int)param_1)) {
            uStack_28 = (uint)(in_FPUControlWord | 0xc00);
            *(int *)(iVar2 + (int)param_1) =
                 (int)ROUND(*(float *)(*(int *)(iVar2 + DAT_00727c20) + 0x330));
            if (_DAT_0079d7fc < 0.0) {
              _DAT_0079d7fc = 3.0;
              FUN_00456200(&DAT_00765a30,0x3f800000);
            }
          }
          iVar2 = iVar2 + 4;
        } while (iVar2 < 0x2c);
      }
    }
LAB_004bd565:
    if (puStack_38 != (undefined2 *)0x0) {
      FUN_0059ade0();
    }
  }
  return;
}

