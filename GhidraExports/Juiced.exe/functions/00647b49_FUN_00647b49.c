// FUN_00647b49 at 00647b49

void FUN_00647b49(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  undefined2 in_FPUControlWord;
  float local_54 [17];
  float local_10;
  float local_c;
  float *local_8;
  
  puVar3 = param_1;
  uVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_3 != 0) {
    pfVar7 = local_54;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = 0.0;
      pfVar7 = pfVar7 + 1;
    }
  }
  param_1 = (undefined4 *)CONCAT22(param_1._2_2_,in_FPUControlWord);
  local_54[0x10] = (float)param_1;
  local_8 = (float *)(param_2 + 0xc);
  do {
    param_1 = (undefined4 *)*local_8;
    if (param_3 != 0) {
      param_1 = (undefined4 *)((float)param_1 + local_54[uVar5]);
    }
    local_c = (float)param_1 * 15.0 + 0.5;
    local_10 = (float)(int)ROUND(local_c);
    puVar1 = puVar3 + (uVar5 >> 3);
    *puVar1 = *puVar1 >> 4 | (int)local_10 << 0x1c;
    if (param_3 != 0) {
      fVar2 = (float)(int)local_10;
      if ((int)local_10 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar6 = uVar5 & 3;
      fVar2 = (float)param_1 - fVar2 * 0.06666667;
      if (uVar6 != 3) {
        local_54[uVar5 + 1] = fVar2 * 0.4375 + local_54[uVar5 + 1];
      }
      local_c = local_10;
      if (uVar5 < 0xc) {
        if (uVar6 != 0) {
          local_54[uVar5 + 3] = fVar2 * 0.1875 + local_54[uVar5 + 3];
        }
        local_54[uVar5 + 4] = fVar2 * 0.3125 + local_54[uVar5 + 4];
        if (uVar6 != 3) {
          local_54[uVar5 + 5] = fVar2 * 0.0625 + local_54[uVar5 + 5];
        }
      }
    }
    local_8 = local_8 + 4;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  FUN_00646dcd(puVar3 + 2,0,param_3);
  return;
}

