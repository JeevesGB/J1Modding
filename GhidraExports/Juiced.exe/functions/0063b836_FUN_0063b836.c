// FUN_0063b836 at 0063b836

undefined4 FUN_0063b836(undefined4 param_1,int param_2,float *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  
  if (param_4 == 0) {
    return 0;
  }
  if ((param_3 != (float *)0x0) && (piVar4 = (int *)FUN_0063a839(param_2,1,0), piVar4 != (int *)0x0)
     ) {
    piVar1 = (int *)piVar4[1];
    if ((piVar1[4] != 0) &&
       (((piVar4[2] == -1 && (param_4 <= (uint)piVar1[4])) && (piVar1[1] == 1)))) {
      param_2 = *piVar4;
      uVar2 = piVar1[5];
      iVar3 = *piVar1;
      param_1 = 4;
      if (uVar2 < 5) {
        param_1 = uVar2;
      }
      pfVar5 = param_3;
      for (uVar6 = (param_4 << 4) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pfVar5 = 0.0;
        pfVar5 = pfVar5 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)pfVar5 = 0;
        pfVar5 = (float *)((int)pfVar5 + 1);
      }
      if (iVar3 == 1) {
        do {
          if (param_1 != 0) {
            pfVar5 = param_3;
            uVar6 = param_1;
            do {
              *pfVar5 = (float)(*(int *)((int)pfVar5 + (param_2 - (int)param_3)) != 0);
              pfVar5 = pfVar5 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          param_2 = param_2 + uVar2 * 4;
          param_3 = param_3 + 4;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        return 0;
      }
      if (iVar3 == 2) {
        do {
          if (param_1 != 0) {
            pfVar5 = param_3;
            uVar6 = param_1;
            do {
              *pfVar5 = (float)*(int *)((int)pfVar5 + (param_2 - (int)param_3));
              pfVar5 = pfVar5 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          param_2 = param_2 + uVar2 * 4;
          param_3 = param_3 + 4;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        return 0;
      }
      if (iVar3 == 3) {
        do {
          if (param_1 != 0) {
            pfVar5 = param_3;
            uVar6 = param_1;
            do {
              *pfVar5 = *(float *)((param_2 - (int)param_3) + (int)pfVar5);
              pfVar5 = pfVar5 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          param_2 = param_2 + uVar2 * 4;
          param_3 = param_3 + 4;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        return 0;
      }
    }
  }
  return 0x8876086c;
}

