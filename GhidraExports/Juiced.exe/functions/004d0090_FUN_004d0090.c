// FUN_004d0090 at 004d0090

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d0090(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  
  iVar15 = *(int *)(param_2 + 0x88);
  iVar14 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x3c);
  _DAT_007a1d10 = _DAT_007a1d10 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  bVar9 = true;
  if (0.3 < _DAT_007a1d10) {
    _DAT_007a1d10 = 0.0;
  }
  if ((iVar15 == 6) && (*(int *)(param_1 + 0x34) != 0)) {
    FUN_005a86c0("CLICK",0x3f800000);
    *(undefined4 *)(param_1 + 0x34) = 0;
    piVar16 = *(int **)(param_2 + 0x5c);
    if (piVar16 != *(int **)(param_2 + 0x60)) {
      do {
        iVar15 = *piVar16;
        iVar10 = FUN_005ca650(iVar15 + 0x38,"SEL2_");
        if (iVar10 != 0) {
          *(undefined4 *)(iVar15 + 0x58) = 1;
        }
        piVar16 = piVar16 + 1;
      } while (piVar16 != *(int **)(param_2 + 0x60));
    }
    iVar15 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (*(int *)(iVar15 + 0x4c) != 0) {
      FUN_0040b5d0();
    }
    if (*(int *)(param_1 + 0xc) < *(int *)(iVar14 + 800)) {
      do {
        FUN_004d0ce0(param_2);
      } while (*(int *)(param_1 + 0xc) < *(int *)(iVar14 + 800));
    }
    puVar11 = (undefined4 *)(param_1 + 0x22c);
    iVar15 = 8;
    do {
      iVar14 = 2;
      do {
        *(undefined4 *)(puVar11[-0x4a] + 0x58) = 1;
        *puVar11 = 0x40000000;
        puVar11 = puVar11 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  else if (*(float *)(param_1 + 0x270) <= 0.0) {
    *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x58) = 0;
    local_38 = 1;
    do {
      iVar10 = 0;
      do {
        if (*(int *)(param_1 + 0x27c) == 0) {
          *(undefined4 *)(*(int *)(param_1 + (iVar10 + 0x3f + local_38 * 2) * 4) + 0x58) = 0;
        }
        iVar2 = iVar10 + 0x89 + local_38 * 2;
        fVar3 = *(float *)(param_1 + iVar2 * 4);
        pfVar1 = (float *)(param_1 + iVar2 * 4);
        fVar4 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) + *pfVar1;
        *pfVar1 = fVar4;
        if (fVar4 <= 1.0) {
          bVar9 = false;
        }
        else {
          *pfVar1 = 1.0;
        }
        if ((fVar3 < 0.0) && (0.0 <= *pfVar1)) {
          *(float *)(param_1 + 0x274) =
               *(float *)(param_1 + 0x274) -
               *(float *)(param_1 + 0x1d4 + (iVar10 + local_38 * 2) * 4);
          if ((local_38 == 8) && (iVar10 == 1)) {
            *(undefined4 *)(param_1 + 0x274) = 0;
          }
          FUN_005a86c0("SWOOSH",0x3f800000);
          if (*(float *)(param_1 + 0x274) <= 0.0) {
            FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x274)));
            uStack_40 = 0xffff3232;
            uStack_3c = uStack_40;
          }
          else {
            FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x274)));
            uStack_3c = 0xff32ff32;
          }
          iVar2 = *(int *)(param_1 + 0x44);
          *(undefined4 *)(iVar2 + 0x11c) = uStack_3c;
          *(undefined4 *)(iVar2 + 0x150) = uStack_3c;
          iVar2 = *(int *)(param_1 + 0x44);
          FUN_0049a580();
          iVar2 = *(int *)(iVar2 + 0x108);
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
            *(undefined4 *)(iVar2 + 0x18) = 1;
            *(undefined4 *)(iVar2 + 0x1c) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
          }
        }
        fVar3 = *pfVar1;
        if (fVar3 < 0.0) {
          fVar3 = 0.0;
        }
        fVar4 = *(float *)(param_1 + (iVar10 + 0x29 + local_38 * 2) * 8);
        fVar5 = *(float *)(param_1 + 0x220);
        iVar8 = *(int *)(param_1 + (iVar10 + 0x3f + local_38 * 2) * 4);
        iVar2 = iVar10 + local_38 * 2;
        iVar10 = iVar10 + 1;
        fVar6 = *(float *)(param_1 + 0x220);
        *(float *)(iVar8 + 0xa4) =
             (*(float *)(param_1 + 0x144 + iVar2 * 8) - *(float *)(param_1 + 0x21c)) * fVar3 +
             *(float *)(param_1 + 0x21c);
        *(float *)(iVar8 + 0xa8) = (fVar4 - fVar5) * fVar3 + fVar6;
      } while (iVar10 < 2);
      local_38 = local_38 + 1;
    } while (local_38 < 9);
    if (bVar9) {
      *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x58) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 1;
      if (*(int *)(param_1 + 0x278) != 0) {
        FUN_004b5c00();
        FUN_004b5c00();
        thunk_FUN_0105e7f0(param_2);
        return 1;
      }
      if (*(float *)(param_1 + 0x30) <= 0.0) {
        if (iVar15 == 5) {
          FUN_005a86c0("CLICK",0x3f800000);
          if (*(int *)(iVar14 + 800) <= *(int *)(param_1 + 0xc)) {
            if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
              FUN_0040b5d0();
            }
            iVar15 = (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x24))();
            if ((iVar15 != 0) && (iVar15 = *(int *)(param_2 + 0x40), *(int *)(iVar15 + 0xbc) == 0))
            {
              pcVar12 = "autosave";
              *(undefined4 *)(iVar15 + 0xbc) = 5;
              do {
                cVar7 = *pcVar12;
                pcVar12[iVar15 + -0x6ee92c] = cVar7;
                pcVar12 = pcVar12 + 1;
              } while (cVar7 != '\0');
            }
            *(undefined4 *)(param_1 + 0x278) = 1;
            return 1;
          }
          FUN_004d0ce0(param_2);
        }
        if (*(int *)(param_1 + 0x27c) == 0) {
          FUN_004d0670(param_1,param_2);
        }
      }
      else {
        fVar3 = *(float *)(param_1 + 0x30) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
        *(float *)(param_1 + 0x30) = fVar3;
        if (fVar3 < 0.0 != (fVar3 == 0.0)) {
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 0;
          FUN_004d0ff0();
        }
      }
    }
  }
  else {
    if (iVar15 != 5) {
      *(float *)(param_1 + 0x270) =
           *(float *)(param_1 + 0x270) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      if (_DAT_007a1d10 <= 0.2) {
        *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x58) = 1;
        return 1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x58) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x270) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 0;
    FUN_004d0ff0();
    puVar11 = (undefined4 *)(param_1 + 0x22c);
    iVar15 = 8;
    do {
      iVar14 = 2;
      do {
        *(undefined4 *)(puVar11[-0x4a] + 0x58) = 0;
        *puVar11 = 0x40000000;
        puVar11 = puVar11 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  uVar13 = FUN_0041d1d0();
  return uVar13;
}

