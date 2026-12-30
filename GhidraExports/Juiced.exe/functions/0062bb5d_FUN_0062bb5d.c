// FUN_0062bb5d at 0062bb5d

undefined4 FUN_0062bb5d(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int local_c;
  int local_8;
  
  iVar4 = *param_1;
  if (iVar4 == 1) {
    if (param_4 != (float *)0x0) {
      param_1 = (int *)param_4;
      do {
        param_4 = (float *)0x4;
        pfVar1 = param_2;
        iVar4 = 4;
        pfVar5 = param_3;
        pfVar3 = param_2;
        do {
          do {
            *pfVar1 = (float)(uint)(*pfVar5 != 0.0);
            pfVar5 = pfVar5 + 1;
            iVar4 = iVar4 + -1;
            pfVar1 = pfVar1 + 4;
          } while (iVar4 != 0);
          pfVar1 = pfVar3 + 1;
          param_4 = (float *)((int)param_4 + -1);
          iVar4 = 4;
          pfVar3 = pfVar1;
        } while (param_4 != (float *)0x0);
        param_3 = param_3 + 0x10;
        param_2 = param_2 + 0x10;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
  }
  else if (iVar4 == 2) {
    if (param_4 != (float *)0x0) {
      local_c = (int)param_4;
      do {
        param_4 = param_2;
        local_8 = 4;
        do {
          param_1 = (int *)0x4;
          pfVar1 = param_4;
          do {
            fVar2 = (float)__ftol();
            *pfVar1 = fVar2;
            pfVar1 = pfVar1 + 4;
            param_1 = (int *)((int)param_1 + -1);
          } while (param_1 != (int *)0x0);
          param_4 = param_4 + 1;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        param_2 = param_2 + 0x10;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else if ((iVar4 == 3) && (param_4 != (float *)0x0)) {
    pfVar3 = param_3 + 8;
    param_3 = param_4;
    pfVar1 = param_2;
    iVar4 = 4;
    pfVar5 = pfVar3;
    do {
      do {
        *pfVar1 = pfVar3[-8];
        pfVar1[1] = pfVar3[-4];
        pfVar1[2] = *pfVar3;
        pfVar1[3] = pfVar3[4];
        pfVar3 = pfVar3 + 1;
        iVar4 = iVar4 + -1;
        pfVar1 = pfVar1 + 4;
      } while (iVar4 != 0);
      pfVar1 = param_2 + 0x10;
      pfVar3 = pfVar5 + 0x10;
      param_3 = (float *)((int)param_3 + -1);
      iVar4 = 4;
      param_2 = pfVar1;
      pfVar5 = pfVar3;
    } while (param_3 != (float *)0x0);
  }
  return 0;
}

