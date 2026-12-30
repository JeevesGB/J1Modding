// FUN_0062bc72 at 0062bc72

undefined4 FUN_0062bc72(int *param_1,int param_2,float *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  undefined4 local_c;
  uint local_8;
  
  pfVar8 = param_3;
  iVar6 = *param_1;
  puVar1 = (uint *)(param_1 + 5);
  puVar2 = (uint *)(param_1 + 6);
  local_c = 0;
  param_1 = (int *)0x4;
  if (*puVar2 < 5) {
    param_1 = (int *)*puVar2;
  }
  local_8 = 4;
  if (*puVar1 < 5) {
    local_8 = *puVar1;
  }
  if (iVar6 == 1) {
    for (uVar5 = (param_4 << 6) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_3 = 0.0;
      param_3 = param_3 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)param_3 = 0;
      param_3 = (float *)((int)param_3 + 1);
    }
    if (param_4 != 0) {
      param_3 = (float *)param_4;
      do {
        if (param_1 != (int *)0x0) {
          param_4 = (uint)param_1;
          pfVar3 = pfVar8;
          do {
            if (local_8 != 0) {
              pfVar4 = pfVar3;
              uVar5 = local_8;
              do {
                *pfVar4 = (float)(*(int *)((int)pfVar4 + (param_2 - (int)pfVar8)) != 0);
                pfVar4 = pfVar4 + 1;
                uVar5 = uVar5 - 1;
              } while (uVar5 != 0);
            }
            pfVar3 = pfVar3 + 4;
            param_4 = param_4 - 1;
          } while (param_4 != 0);
        }
        param_2 = param_2 + 0x40;
        pfVar8 = pfVar8 + 0x10;
        param_3 = (float *)((int)param_3 + -1);
      } while (param_3 != (float *)0x0);
    }
  }
  else if (iVar6 == 2) {
    for (uVar5 = (param_4 << 6) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pfVar8 = 0.0;
      pfVar8 = pfVar8 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)pfVar8 = 0;
      pfVar8 = (float *)((int)pfVar8 + 1);
    }
    for (; pfVar8 = param_3, uVar5 = (uint)param_1, param_4 != 0; param_4 = param_4 + -1) {
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (local_8 != 0) {
          pfVar3 = pfVar8;
          uVar7 = local_8;
          do {
            *pfVar3 = (float)*(int *)((int)pfVar3 + (param_2 - (int)param_3));
            pfVar3 = pfVar3 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        pfVar8 = pfVar8 + 4;
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x10;
    }
  }
  else if (iVar6 == 3) {
    for (uVar5 = (param_4 << 6) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pfVar8 = 0.0;
      pfVar8 = pfVar8 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)pfVar8 = 0;
      pfVar8 = (float *)((int)pfVar8 + 1);
    }
    for (; pfVar8 = param_3, uVar5 = (uint)param_1, param_4 != 0; param_4 = param_4 + -1) {
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (local_8 != 0) {
          pfVar3 = pfVar8;
          uVar7 = local_8;
          do {
            *pfVar3 = *(float *)((param_2 - (int)param_3) + (int)pfVar3);
            pfVar3 = pfVar3 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        pfVar8 = pfVar8 + 4;
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + 0x10;
    }
  }
  else {
    local_c = 0x8876086c;
  }
  return local_c;
}

