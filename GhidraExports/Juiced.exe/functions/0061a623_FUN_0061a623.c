// FUN_0061a623 at 0061a623

int __thiscall FUN_0061a623(int param_1,int param_2,int *param_3,undefined *param_4)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  byte *pbVar10;
  undefined **ppuVar11;
  undefined4 *puVar12;
  bool bVar13;
  char *pcVar14;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined *local_10;
  int local_c;
  undefined *local_8;
  
  ppuVar11 = &PTR_s_ZENABLE_006d3428;
  if (param_4 != (undefined *)0xffffffff) {
    ppuVar11 = &PTR_s_TEXTURE_006d4840;
  }
  local_14 = *(int *)(param_2 + 8);
  param_2 = 0;
  puVar8 = *ppuVar11;
  iVar7 = *(int *)(local_14 + 0x10);
  ppuVar9 = ppuVar11;
  local_c = param_1;
  while ((puVar8 != (undefined *)0x0 &&
         (iVar4 = FUN_005cbe06(*ppuVar9,*(undefined4 *)(iVar7 + 0x18)), iVar4 != 0))) {
    param_2 = param_2 + 1;
    ppuVar9 = ppuVar9 + 7;
    puVar8 = *ppuVar9;
  }
  ppuVar11 = ppuVar11 + param_2 * 7;
  puVar8 = *ppuVar11;
  if (puVar8 == (undefined *)0x0) {
    pcVar14 = "ID3DXEffectCompiler: Unrecognized state \'%s\'";
    puVar8 = *(undefined **)(iVar7 + 0x18);
LAB_0061a693:
    FUN_005fb3c6(local_c + 0x28,iVar7 + 0x10,0,pcVar14,puVar8);
    return -0x7fffbffb;
  }
  local_8 = (undefined *)0x0;
  if (*(int *)(local_14 + 0x14) == 0) {
    if (ppuVar11[4] != (undefined *)0x1) {
      pcVar14 = "ID3DXEffectCompiler: Index is required for state \'%s\'";
      goto LAB_0061a693;
    }
  }
  else {
    puVar2 = ppuVar11[4];
    if (puVar2 == (undefined *)0x1) {
      pcVar14 = "ID3DXEffectCompiler: State \'%s\' is not indexed";
      goto LAB_0061a693;
    }
    local_8 = *(undefined **)(*(int *)(local_14 + 0x14) + 0x18);
    if ((puVar2 != (undefined *)0x0) && (puVar2 <= local_8)) {
      FUN_005fb3c6(local_c + 0x28,iVar7 + 0x10,0,
                   "ID3DXEffectCompiler: Max index for effect state \'%s\' is %d",puVar8,puVar2 + -1
                  );
      return -0x7fffbffb;
    }
  }
  if (param_4 != (undefined *)0xffffffff) {
    param_2 = 0;
    ppuVar11 = &PTR_s_ZENABLE_006d3428;
    do {
      iVar4 = FUN_005cbe06(*ppuVar11,*(undefined4 *)(iVar7 + 0x18));
      if (iVar4 == 0) break;
      param_2 = param_2 + 1;
      ppuVar11 = ppuVar11 + 7;
    } while (*ppuVar11 != (undefined *)0x0);
    local_8 = param_4;
  }
  if (*(int *)(&DAT_006d3438 + param_2 * 0x1c) == 0x105) {
    if ((((local_8 < (undefined *)0x10) || (local_8 == (undefined *)0x101)) ||
        (local_8 == (undefined *)0x102)) ||
       ((local_8 == (undefined *)0x103 || (local_8 == (undefined *)0x104)))) {
      if ((&PTR_DAT_006d343c)[param_2 * 7] == (undefined *)0x300000d) {
        pcVar14 = 
        "ID3DXEffectCompiler: DMAPOFFSET sampler state can only be used with D3DDMAPSAMPLER (i.e. sampler index 256)"
        ;
        iVar7 = iVar7 + 0x10;
        iVar4 = local_c + 0x28;
        goto LAB_0061a923;
      }
    }
    else if (local_8 != (undefined *)0x100) {
      pcVar14 = "ID3DXEffectCompiler: Invalid sampler index %d";
      puVar8 = local_8;
      goto LAB_0061a693;
    }
  }
  iVar7 = iVar7 + 0x10;
  local_28 = iVar7;
  iVar5 = FUN_00617dc0(*(undefined4 *)(local_14 + 0x18),&PTR_s_ZENABLE_006d3428 + param_2 * 7,
                       &local_10,&local_24,&local_20,&local_1c,&local_18,&local_2c,iVar7);
  iVar4 = local_c;
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar5 = FUN_00617f8e(&PTR_s_ZENABLE_006d3428 + param_2 * 7,local_10,local_24,local_20,local_1c,
                       local_18,iVar7);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (((9 < (int)local_10) && (((int)local_10 < 0xf || (local_10 == &DAT_00f30000)))) &&
     (iVar3 = *(int *)(local_14 + 0x18), *(int *)(iVar3 + 4) == 0xd)) {
    if ((((*(int *)(iVar3 + 0x1c) == 0) && (iVar3 = *(int *)(iVar3 + 0x20), iVar3 != 0)) &&
        (*(int *)(iVar3 + 4) == 1)) &&
       ((iVar3 = *(int *)(iVar3 + 8), iVar3 != 0 && (*(int *)(iVar3 + 4) == 0xe)))) {
      if (*(int *)(iVar3 + 0x10) != 6) {
        iVar7 = *(int *)(iVar3 + 0x18);
LAB_0061a911:
        while( true ) {
          if (iVar7 == 0) {
            return iVar5;
          }
          puVar8 = local_8;
          if (local_10 == &DAT_00f30000) {
            puVar8 = (undefined *)0xffffffff;
          }
          iVar5 = FUN_0061a623(iVar7,param_3,puVar8);
          if (iVar5 < 0) break;
          iVar7 = *(int *)(iVar7 + 0xc);
        }
        return iVar5;
      }
      if (local_10 != &DAT_00f30000) goto LAB_0061a932;
      puVar12 = *(undefined4 **)(iVar4 + 0x358);
      if (puVar12 != (undefined4 *)0x0) {
        do {
          pbVar6 = (byte *)*puVar12;
          pbVar10 = *(byte **)(iVar3 + 0x28);
          do {
            bVar1 = *pbVar10;
            bVar13 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_0061a8b9:
              iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_0061a8be;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar13 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_0061a8b9;
            pbVar10 = pbVar10 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar7 = 0;
LAB_0061a8be:
        } while ((iVar7 != 0) && (puVar12 = (undefined4 *)puVar12[2], puVar12 != (undefined4 *)0x0))
        ;
        if (puVar12 != (undefined4 *)0x0) {
          iVar7 = puVar12[1];
          goto LAB_0061a911;
        }
      }
      pcVar14 = 
      "ID3DXEffectCompiler: Unsupported sampler or stateblock expression (static usage not supported)."
      ;
      iVar4 = local_c + 0x28;
      iVar7 = local_28;
    }
    else {
      pcVar14 = 
      "ID3DXEffectCompiler: Unsupported sampler or stateblock expression (static usage not supported)."
      ;
      iVar4 = iVar4 + 0x28;
    }
LAB_0061a923:
    FUN_005fb3c6(iVar4,iVar7,0,pcVar14);
    return -0x7fffbffb;
  }
LAB_0061a932:
  iVar4 = FUN_004eea60(0x2c);
  if (iVar4 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00616284(param_2,local_8,*(undefined4 *)(local_14 + 0x18),local_10,local_24,local_20
                         ,local_1c,local_18,local_2c,iVar7);
  }
  if (iVar7 != 0) {
    *(int *)(*param_3 + 0x28) = iVar7;
    *param_3 = iVar7;
    return iVar5;
  }
  return -0x7ff8fff2;
}

