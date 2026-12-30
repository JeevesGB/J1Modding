// FUN_00546620 at 00546620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546620(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 float param_5,int param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *local_fc;
  int local_f0;
  undefined4 local_80;
  undefined4 local_7c [31];
  
  if (param_6 == 0) {
    local_fc = (undefined4 *)0xffffffff;
  }
  else {
    local_fc = &local_80;
  }
  local_80 = param_2;
  puVar9 = local_7c;
  do {
    pbVar1 = (byte *)puVar9[-1];
    puVar10 = puVar9 + -1;
    if (puVar10 < local_fc) {
      local_fc = (undefined4 *)0xffffffff;
    }
    if ((*pbVar1 & 1) == 0) {
      if ((param_4[1] & *(uint *)(pbVar1 + *param_4 * 4 + 0x3c)) != 0) {
        if (local_fc == (undefined4 *)0xffffffff) {
          iVar6 = FUN_00552600();
          if (iVar6 == 0) goto LAB_005469ca;
          if (iVar6 == 1) {
            local_fc = puVar10;
          }
        }
        if (*(float *)(pbVar1 + 0x14) <= _DAT_0079d1fc) {
          if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
            *puVar10 = *(undefined4 *)(pbVar1 + 4);
            uVar8 = *(undefined4 *)(pbVar1 + 0x10);
            goto LAB_005469af;
          }
          uVar8 = *(undefined4 *)(pbVar1 + 0x10);
          uVar3 = *(undefined4 *)(pbVar1 + 4);
          *puVar10 = *(undefined4 *)(pbVar1 + 0xc);
          uVar2 = *(undefined4 *)(pbVar1 + 8);
          *puVar9 = uVar8;
          puVar9[1] = uVar3;
          puVar9[2] = uVar2;
        }
        else {
          uVar8 = *(undefined4 *)(pbVar1 + 0x10);
          if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
            uVar3 = *(undefined4 *)(pbVar1 + 4);
            *puVar10 = *(undefined4 *)(pbVar1 + 8);
            uVar2 = *(undefined4 *)(pbVar1 + 0xc);
            *puVar9 = uVar3;
            puVar9[1] = uVar8;
            puVar9[2] = uVar2;
          }
          else {
            *puVar10 = uVar8;
            uVar8 = *(undefined4 *)(pbVar1 + 4);
LAB_005469af:
            uVar3 = *(undefined4 *)(pbVar1 + 8);
            *puVar9 = *(undefined4 *)(pbVar1 + 0xc);
            puVar9[1] = uVar3;
            puVar9[2] = uVar8;
          }
        }
        puVar10 = puVar9 + 3;
      }
    }
    else if ((param_4[1] & *(uint *)(pbVar1 + *param_4 * 4 + 0x2c)) != 0) {
      if (local_fc == (undefined4 *)0xffffffff) {
        iVar6 = FUN_00552600();
        if (iVar6 == 0) goto LAB_005469ca;
        if (iVar6 == 1) {
          local_fc = puVar10;
        }
      }
      local_f0 = *(int *)(pbVar1 + 4);
      piVar7 = *(int **)(pbVar1 + 8);
      if (local_f0 != 0) {
        pfVar11 = (float *)(piVar7 + 0xe);
        do {
          if ((param_4[1] & piVar7[*param_4 + 1]) != 0) {
            fVar4 = _DAT_0079d200 - ((param_5 + param_5) - pfVar11[0x22]);
            fVar4 = ((_DAT_0079d1fc - pfVar11[0x21]) * (_DAT_0079d1fc - pfVar11[0x21]) +
                    fVar4 * fVar4 +
                    (_DAT_0079d204 - pfVar11[0x23]) * (_DAT_0079d204 - pfVar11[0x23])) *
                    _DAT_0075a2ac;
            if ((_DAT_0079d640 * *(float *)(*piVar7 + 0x10) < fVar4) &&
               (fVar5 = _DAT_0079d640 * *(float *)(*piVar7 + 0x14),
               fVar4 < fVar5 != (fVar4 == fVar5))) {
              pfVar11[-4] = -pfVar11[-4];
              *pfVar11 = -*pfVar11;
              pfVar11[4] = -pfVar11[4];
              pfVar11[2] = (param_5 + param_5) - pfVar11[2];
              FUN_00407f40();
              FUN_0041d07f();
              return;
            }
          }
          piVar7 = piVar7 + 0x33;
          pfVar11 = pfVar11 + 0x33;
          local_f0 = local_f0 + -1;
        } while (local_f0 != 0);
      }
    }
LAB_005469ca:
    puVar9 = puVar10;
    if (puVar10 == &local_80) {
      DAT_0079d1e0 = 0;
      DAT_0079d230 = 0;
      return;
    }
  } while( true );
}

