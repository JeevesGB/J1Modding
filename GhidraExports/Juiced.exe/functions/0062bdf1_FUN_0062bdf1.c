// FUN_0062bdf1 at 0062bdf1

undefined4 FUN_0062bdf1(int *param_1,float *param_2,float *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  iVar4 = *param_1;
  puVar1 = (uint *)(param_1 + 6);
  local_8 = 4;
  if ((uint)param_1[5] < 5) {
    local_8 = param_1[5];
  }
  param_1 = (int *)0x4;
  if (*puVar1 < 5) {
    param_1 = (int *)*puVar1;
  }
  if (iVar4 == 1) {
    pfVar6 = param_3;
    for (uVar3 = (param_4 << 6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)pfVar6 = 0;
      pfVar6 = (float *)((int)pfVar6 + 1);
    }
    if (param_4 != 0) {
      local_c = param_4;
      do {
        if (param_1 != (int *)0x0) {
          param_4 = (uint)param_1;
          pfVar6 = param_3;
          pfVar7 = param_2;
          uVar3 = local_8;
          pfVar8 = param_2;
          pfVar5 = param_3;
          do {
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              *pfVar6 = (float)(*pfVar7 != 0.0);
              pfVar6 = pfVar6 + 4;
              pfVar7 = pfVar7 + 1;
            }
            pfVar7 = pfVar8 + 4;
            pfVar6 = pfVar5 + 1;
            param_4 = param_4 - 1;
            uVar3 = local_8;
            pfVar8 = pfVar7;
            pfVar5 = pfVar6;
          } while (param_4 != 0);
        }
        param_2 = param_2 + 0x10;
        param_3 = param_3 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if (iVar4 == 2) {
    pfVar6 = param_3;
    for (uVar3 = (param_4 << 6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)pfVar6 = 0;
      pfVar6 = (float *)((int)pfVar6 + 1);
    }
    for (; uVar3 = (uint)param_1, pfVar6 = param_2, pfVar7 = param_3, param_4 != 0;
        param_4 = param_4 + -1) {
      for (; pfVar8 = pfVar6, pfVar5 = pfVar7, uVar2 = local_8, uVar3 != 0; uVar3 = uVar3 - 1) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pfVar5 = (float)(int)*pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar5 = pfVar5 + 4;
        }
        pfVar6 = pfVar6 + 4;
        pfVar7 = pfVar7 + 1;
      }
      param_2 = param_2 + 0x10;
      param_3 = param_3 + 0x10;
    }
  }
  else if (iVar4 == 3) {
    pfVar6 = param_3;
    for (uVar3 = (param_4 << 6) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)pfVar6 = 0;
      pfVar6 = (float *)((int)pfVar6 + 1);
    }
    if (param_4 != 0) {
      local_c = param_4;
      do {
        if (param_1 != (int *)0x0) {
          param_4 = (uint)param_1;
          pfVar6 = param_2;
          pfVar7 = param_3;
          uVar3 = local_8;
          pfVar8 = param_3;
          pfVar5 = param_2;
          do {
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              *pfVar7 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              pfVar7 = pfVar7 + 4;
            }
            pfVar6 = pfVar5 + 4;
            pfVar7 = pfVar8 + 1;
            param_4 = param_4 - 1;
            uVar3 = local_8;
            pfVar8 = pfVar7;
            pfVar5 = pfVar6;
          } while (param_4 != 0);
        }
        param_2 = param_2 + 0x10;
        param_3 = param_3 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else {
    local_10 = 0x8876086c;
  }
  return local_10;
}

