// FUN_005e5760 at 005e5760

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e5760(undefined4 *param_1,char *param_2,uint param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  float *pfVar7;
  char *pcVar8;
  float *pfVar9;
  bool bVar10;
  float10 fVar11;
  float local_224;
  float *local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  char *local_20c;
  undefined1 local_208 [256];
  char local_108 [256];
  undefined4 local_8;
  
  iVar4 = 3;
  local_8 = DAT_0070374c;
  if (param_3 < 4) {
    return 0x80004005;
  }
  bVar10 = true;
  pcVar5 = "PF\n";
  pcVar8 = param_2;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar10 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar10);
  if (bVar10) {
    local_214 = 0;
  }
  else {
    iVar4 = 3;
    bVar10 = true;
    pcVar5 = "Pf\n";
    pcVar8 = param_2;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar10 = *pcVar5 == *pcVar8;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      return 0x80004005;
    }
    local_214 = 1;
  }
  local_20c = param_2 + 3;
  param_3 = param_3 - 3;
  uVar3 = 0x100;
  if (param_3 < 0x101) {
    uVar3 = param_3;
  }
  iVar4 = FUN_005e2701(local_20c,uVar3);
  if (iVar4 != 0) {
    FID_conflict__StringCchCopyA_12(local_108,iVar4 + 1,local_20c);
    iVar2 = _sscanf(local_108,"%u %u%s",&local_218,&local_21c,local_208);
    if (iVar2 == 2) {
      local_20c = local_20c + iVar4 + 1;
      param_3 = param_3 + (-1 - iVar4);
      if (param_3 != 0) {
        uVar3 = 0x100;
        if (param_3 < 0x101) {
          uVar3 = param_3;
        }
        local_210 = FUN_005e2701(local_20c,uVar3);
        pcVar5 = local_20c;
        if (local_210 != 0) {
          FID_conflict__StringCchCopyA_12(local_108,local_210 + 1,local_20c);
          iVar4 = _sscanf(local_108,"%f%s",&local_224,local_208);
          if ((iVar4 == 1) &&
             (local_20c = (char *)(uint)(0.0 <= local_224),
             ((uint)(local_214 == 0) * 2 + 1) * local_218 * local_21c * 4 <=
             (param_3 - local_210) - 1)) {
            param_1[0xd] = 0;
            param_1[0xc] = local_218 * 0x10;
            param_1[3] = local_218;
            *param_1 = 0x74;
            param_1[4] = local_21c;
            param_1[5] = 1;
            param_1[0xe] = 1;
            iVar4 = FUN_004eea60(local_218 * 0x10 * local_21c);
            param_1[1] = iVar4;
            if (iVar4 != 0) {
              pfVar9 = (float *)(pcVar5 + local_210 + 1);
              while (local_210 = local_21c + -1, -1 < local_210) {
                pfVar6 = (float *)(local_210 * local_218 * 0x10 + param_1[1]);
                local_220 = pfVar6 + local_218 * 4;
                local_21c = local_210;
                if (local_214 == 0) {
                  if (local_20c == (char *)0x0) {
                    for (; pfVar6 != local_220; pfVar6 = pfVar6 + 4) {
                      *pfVar6 = *pfVar9;
                      pfVar6[1] = pfVar9[1];
                      fVar1 = pfVar9[2];
                      pfVar6[3] = 1.0;
                      pfVar6[2] = fVar1;
                      pfVar9 = pfVar9 + 3;
                    }
                  }
                  else if (pfVar6 != local_220) {
                    do {
                      fVar11 = (float10)FUN_005e2722(*pfVar9);
                      *pfVar6 = (float)fVar11;
                      fVar11 = (float10)FUN_005e2722(pfVar9[1]);
                      pfVar6[1] = (float)fVar11;
                      fVar11 = (float10)FUN_005e2722(pfVar9[2]);
                      pfVar6[2] = (float)fVar11;
                      pfVar7 = pfVar6 + 4;
                      pfVar9 = pfVar9 + 3;
                      pfVar6[3] = 1.0;
                      pfVar6 = pfVar7;
                      local_21c = local_210;
                    } while (pfVar7 != local_220);
                  }
                }
                else if (local_20c == (char *)0x0) {
                  for (; pfVar6 != local_220; pfVar6 = pfVar6 + 4) {
                    fVar1 = *pfVar9;
                    pfVar9 = pfVar9 + 1;
                    pfVar6[2] = fVar1;
                    pfVar6[1] = fVar1;
                    *pfVar6 = fVar1;
                    pfVar6[3] = 1.0;
                  }
                }
                else if (pfVar6 != local_220) {
                  do {
                    fVar11 = (float10)FUN_005e2722(*pfVar9);
                    pfVar6[2] = (float)fVar11;
                    pfVar9 = pfVar9 + 1;
                    pfVar6[1] = (float)fVar11;
                    *pfVar6 = (float)fVar11;
                    pfVar7 = pfVar6 + 4;
                    pfVar6[3] = 1.0;
                    pfVar6 = pfVar7;
                    local_21c = local_210;
                  } while (pfVar7 != local_220);
                }
              }
              return 0;
            }
            return 0x8007000e;
          }
        }
      }
    }
  }
  return 0x80004005;
}

