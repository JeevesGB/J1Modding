// FUN_005e5c19 at 005e5c19

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e5c19(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  byte *pbVar8;
  float *pfVar9;
  undefined4 local_140;
  int local_13c;
  uint local_138;
  char *local_134;
  undefined4 local_130;
  uint local_12c;
  int local_128;
  char local_124;
  char local_123;
  undefined1 local_122;
  undefined1 local_121;
  byte local_11d;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  byte local_109;
  char local_108 [256];
  undefined4 local_8;
  
  local_114 = 0;
  local_8 = DAT_0070374c;
  local_130 = param_2;
  local_140 = 0x80004005;
  if ((*(uint *)(param_1 + 0x10) < 0x8000) && (*(uint *)(param_1 + 0xc) < 0x8000)) {
    local_128 = FUN_004eea60(*(uint *)(param_1 + 0xc) * *(uint *)(param_1 + 0x10) * 4);
    local_134 = (char *)FUN_004eea60();
    if ((local_128 == 0) || (local_134 == (char *)0x0)) {
      local_140 = 0x8007000e;
    }
    else {
      pcVar4 = PTR_s___RADIANCE__File_created_by_Micr_007043dc;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = FUN_005e23a6(PTR_s___RADIANCE__File_created_by_Micr_007043dc,
                           (int)pcVar4 - (int)(PTR_s___RADIANCE__File_created_by_Micr_007043dc + 1),
                           &local_114);
      if (-1 < iVar5) {
        __strtime(local_108);
        pcVar4 = local_108;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar5 = FUN_005e23a6(local_108,(int)pcVar4 - (int)(local_108 + 1),&local_114);
        if ((-1 < iVar5) && (iVar5 = FUN_005e23a6(&DAT_006ee9a0,1,&local_114), -1 < iVar5)) {
          __strdate(local_108);
          pcVar4 = local_108;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          iVar5 = FUN_005e23a6(local_108,(int)pcVar4 - (int)(local_108 + 1),&local_114);
          if ((-1 < iVar5) && (iVar5 = FUN_005e23a6(&DAT_006f2bc0,2,&local_114), -1 < iVar5)) {
            FID_conflict__StringCbPrintfA(local_108,0x100,"-Y %u +X %u\n");
            pcVar4 = local_108;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            iVar5 = FUN_005e23a6(local_108,(int)pcVar4 - (int)(local_108 + 1),&local_114);
            if (-1 < iVar5) {
              local_12c = 0;
              if (*(int *)(param_1 + 0x10) != 0) {
                do {
                  pfVar9 = (float *)(*(int *)(param_1 + 0x30) * local_12c + *(int *)(param_1 + 4));
                  local_138 = 0;
                  pbVar8 = (byte *)(local_128 + *(int *)(param_1 + 0xc) * local_12c * 4);
                  if (*(int *)(param_1 + 0xc) != 0) {
                    do {
                      if (*pfVar9 <= 0.0) {
                        local_11c = 0.0;
                      }
                      else {
                        local_11c = *pfVar9;
                      }
                      if (pfVar9[1] <= 0.0) {
                        local_118 = 0.0;
                      }
                      else {
                        local_118 = pfVar9[1];
                      }
                      if (pfVar9[2] <= 0.0) {
                        fVar6 = 0.0;
                      }
                      else {
                        fVar6 = pfVar9[2];
                      }
                      local_110 = local_11c;
                      if (local_11c <= local_118) {
                        local_110 = local_118;
                      }
                      if (local_110 <= fVar6) {
                        local_110 = fVar6;
                      }
                      if (local_110 <= 1e-32) {
                        pbVar8[3] = 0;
                        pbVar8[2] = 0;
                        pbVar8[1] = 0;
                        *pbVar8 = 0;
                      }
                      else {
                        _frexp((double)local_110,&local_13c);
                        local_13c = local_13c + 0x80;
                        local_109 = __ftol();
                        *pbVar8 = local_109;
                        local_11d = __ftol();
                        pbVar8[1] = local_11d;
                        bVar3 = __ftol();
                        pbVar8[2] = bVar3;
                        if (((local_109 != 0) || (local_11d != 0)) || (bVar2 = false, bVar3 != 0)) {
                          bVar2 = true;
                        }
                        pbVar8[3] = !bVar2 - 1U & (byte)local_13c;
                      }
                      local_138 = local_138 + 1;
                      pfVar9 = pfVar9 + 4;
                      pbVar8 = pbVar8 + 4;
                    } while (local_138 < *(uint *)(param_1 + 0xc));
                  }
                  local_12c = local_12c + 1;
                } while (local_12c < *(uint *)(param_1 + 0x10));
              }
              local_11c = 0.0;
              if (*(int *)(param_1 + 0x10) != 0) {
                do {
                  local_122 = (undefined1)((uint)*(undefined4 *)(param_1 + 0xc) >> 8);
                  local_121 = *(undefined1 *)(param_1 + 0xc);
                  local_124 = '\x02';
                  local_123 = '\x02';
                  iVar5 = FUN_005e23a6(&local_124,4,&local_114);
                  if (iVar5 < 0) goto LAB_005e6180;
                  local_118 = 0.0;
                  do {
                    fVar6 = *(float *)(param_1 + 0xc);
                    local_110 = 0.0;
                    pcVar4 = (char *)((int)local_118 + (int)fVar6 * (int)local_11c * 4 + local_128);
                    if (fVar6 != 0.0) {
                      do {
                        bVar3 = 1;
                        if ((int)local_110 + 1U < (uint)fVar6) {
                          do {
                            if ((0x7e < bVar3) || (pcVar4[(uint)bVar3 * 4] != *pcVar4)) break;
                            bVar3 = bVar3 + 1;
                          } while ((uint)bVar3 + (int)local_110 < (uint)fVar6);
                          if (bVar3 < 2) goto LAB_005e608f;
                          local_124 = bVar3 + 0x80;
                          local_123 = *pcVar4;
                          iVar5 = FUN_005e23a6(&local_124,2,&local_114);
                        }
                        else {
LAB_005e608f:
                          local_109 = 1;
                          *local_134 = *pcVar4;
                          if ((int)local_110 + 1U < (uint)*(float *)(param_1 + 0xc)) {
                            do {
                              if (0x7e < local_109) break;
                              uVar7 = (uint)local_109;
                              if (pcVar4[uVar7 * 4 + -4] == pcVar4[uVar7 * 4]) break;
                              local_134[uVar7] = pcVar4[uVar7 * 4];
                              local_109 = local_109 + 1;
                            } while ((uint)local_109 + (int)local_110 < *(uint *)(param_1 + 0xc));
                          }
                          iVar5 = FUN_005e23a6(&local_109,1,&local_114);
                          if (iVar5 < 0) goto LAB_005e6180;
                          iVar5 = FUN_005e23a6(local_134,local_109,&local_114);
                          bVar3 = local_109;
                        }
                        if (iVar5 < 0) goto LAB_005e6180;
                        local_110 = (float)((int)local_110 + (uint)bVar3);
                        pcVar4 = pcVar4 + (uint)bVar3 * 4;
                        fVar6 = *(float *)(param_1 + 0xc);
                      } while ((uint)local_110 < (uint)fVar6);
                    }
                    local_118 = (float)((int)local_118 + 1);
                  } while ((int)local_118 < 4);
                  local_11c = (float)((int)local_11c + 1);
                } while ((uint)local_11c < *(uint *)(param_1 + 0x10));
              }
              local_140 = 0;
            }
          }
        }
      }
    }
LAB_005e6180:
    if (local_128 != 0) {
      FUN_004eead0(local_128);
    }
    if (local_134 != (char *)0x0) {
      FUN_004eead0(local_134);
    }
  }
  return local_140;
}

