// FUN_0062ba9b at 0062ba9b

undefined4 FUN_0062ba9b(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  
  pfVar2 = param_2;
  iVar3 = *param_1;
  if (iVar3 == 1) {
    param_2 = (float *)0x4;
    iVar3 = 4;
    pfVar4 = pfVar2;
    do {
      do {
        *pfVar2 = (float)(uint)(*param_3 != 0.0);
        param_3 = param_3 + 1;
        pfVar2 = pfVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      pfVar2 = pfVar4 + 1;
      param_2 = (float *)((int)param_2 + -1);
      iVar3 = 4;
      pfVar4 = pfVar2;
    } while (param_2 != (float *)0x0);
  }
  else if (iVar3 == 2) {
    param_1 = (int *)0x4;
    do {
      param_2 = (float *)0x4;
      pfVar4 = pfVar2;
      do {
        fVar1 = (float)__ftol();
        *pfVar4 = fVar1;
        pfVar4 = pfVar4 + 4;
        param_2 = (float *)((int)param_2 + -1);
      } while (param_2 != (float *)0x0);
      pfVar2 = pfVar2 + 1;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  else {
    if (iVar3 != 3) {
      return 0x80004005;
    }
    iVar3 = 4;
    param_3 = param_3 + 8;
    do {
      *param_2 = param_3[-8];
      param_2[1] = param_3[-4];
      param_2[2] = *param_3;
      param_2[3] = param_3[4];
      param_2 = param_2 + 4;
      param_3 = param_3 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}

