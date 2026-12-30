// FUN_005f07f6 at 005f07f6

void __thiscall FUN_005f07f6(int param_1,uint param_2,float param_3,uint param_4)

{
  float fVar1;
  undefined1 *puVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    param_4 = FUN_005eb5fb(param_4);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_4 = FUN_005ecb74(param_4);
  }
  puVar2 = (undefined1 *)
           (*(int *)(param_1 + 0x60) * param_2 + *(int *)(param_1 + 100) * (int)param_3 +
           *(int *)(param_1 + 0x20));
  param_2 = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    pfVar5 = (float *)(param_4 + 8);
    do {
      pfVar3 = *(float **)(param_1 + 0x38);
      uVar4 = 0;
      param_4 = 0;
      param_3 = 3.4028235e+38;
      do {
        fVar1 = (pfVar5[-2] - *pfVar3) * (pfVar5[-2] - *pfVar3) +
                (pfVar5[-1] - pfVar3[1]) * (pfVar5[-1] - pfVar3[1]) +
                (*pfVar5 - pfVar3[2]) * (*pfVar5 - pfVar3[2]) +
                (pfVar5[1] - pfVar3[3]) * (pfVar5[1] - pfVar3[3]);
        if (fVar1 < param_3) {
          uVar4 = param_4;
          param_3 = fVar1;
        }
        param_4 = param_4 + 1;
        pfVar3 = pfVar3 + 4;
      } while (param_4 < 0x100);
      *puVar2 = (char)uVar4;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
      pfVar5 = pfVar5 + 4;
    } while (param_2 < *(uint *)(param_1 + 0x68));
  }
  return;
}

