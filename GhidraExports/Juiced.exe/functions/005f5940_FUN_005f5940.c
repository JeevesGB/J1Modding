// FUN_005f5940 at 005f5940

void __thiscall FUN_005f5940(int param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  undefined2 in_FPUControlWord;
  
  uVar7 = param_2 + *(int *)(param_1 + 0x40);
  param_3 = param_3 + *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = *(int *)(param_1 + 0xdc);
    iVar2 = FUN_004eea60(iVar1 << 8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00418260(iVar2,0x10,iVar1 << 4,FUN_0068bf5c);
    }
    *(int *)(param_1 + 0xf0) = iVar2;
    if (iVar2 == 0) {
      return;
    }
  }
  if (((uVar7 & 0xfffffffc) != *(uint *)(param_1 + 0xe8)) || (param_3 != *(int *)(param_1 + 0xec)))
  {
    *(uint *)(param_1 + 0xe8) = uVar7 & 0xfffffffc;
    uVar3 = *(uint *)(param_1 + 0xc4);
    param_2 = (uVar7 >> 2) * *(int *)(param_1 + 0x60) + (uVar3 >> 2) * *(int *)(param_1 + 0x88) +
              *(int *)(param_1 + 100) * param_3 + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0xec) = param_3;
    param_3 = *(int *)(param_1 + 0xf0);
    for (; uVar3 < *(uint *)(param_1 + 0xcc); uVar3 = uVar3 + 4) {
      (**(code **)(param_1 + 0x8c))(param_3,param_2);
      param_2 = param_2 + *(int *)(param_1 + 0x88);
      param_3 = param_3 + 0x100;
    }
  }
  iVar1 = *(int *)(param_1 + 200);
  uVar3 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0xc4);
  uVar4 = *(int *)(param_1 + 0x68) + uVar3;
  pfVar5 = param_4;
  for (; uVar3 < uVar4; uVar3 = uVar3 + 1) {
    pfVar8 = (float *)(((uVar3 & 0xfffffffc | uVar7 - iVar1 & 3) << 2 | uVar3 & 3) * 0x10 +
                      *(int *)(param_1 + 0xf0));
    *pfVar5 = *pfVar8;
    pfVar5[1] = pfVar8[1];
    pfVar6 = pfVar5 + 3;
    pfVar5[2] = pfVar8[2];
    pfVar5 = pfVar5 + 4;
    *pfVar6 = pfVar8[3];
  }
  pfVar6 = pfVar5;
  if (*(int *)(param_1 + 0x18) != 0) {
    param_4 = (float *)CONCAT22(param_4._2_2_,in_FPUControlWord);
    *(float **)(param_1 + 0x7c) = param_4;
    for (pfVar6 = pfVar5 + *(int *)(param_1 + 0x68) * -4; pfVar6 < pfVar5; pfVar6 = pfVar6 + 4) {
      if (((((float)(int)ROUND(*pfVar6 * 31.0 + 0.5) * 0.032258064 == *(float *)(param_1 + 0x24)) &&
           ((float)(int)ROUND(pfVar6[1] * 63.0 + 0.5) * 0.015873017 == *(float *)(param_1 + 0x28)))
          && ((float)(int)ROUND(pfVar6[2] * 31.0 + 0.5) * 0.032258064 == *(float *)(param_1 + 0x2c))
          ) && ((float)(int)ROUND(pfVar6[3] * *(float *)(param_1 + 0x80) + 0.5) *
                *(float *)(param_1 + 0x84) == *(float *)(param_1 + 0x30))) {
        *pfVar6 = 0.0;
        pfVar6[1] = 0.0;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
      }
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005ecd67(pfVar6 + *(int *)(param_1 + 0x68) * -4);
  }
  return;
}

