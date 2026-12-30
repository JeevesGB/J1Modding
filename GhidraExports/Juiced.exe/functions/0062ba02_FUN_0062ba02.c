// FUN_0062ba02 at 0062ba02

undefined4 FUN_0062ba02(int *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 == 1) {
    param_4 = param_4 << 4;
    if (param_4 != 0) {
      iVar3 = (int)param_2 - (int)param_3;
      do {
        *(uint *)(iVar3 + (int)param_3) = (uint)(*param_3 != 0.0);
        param_3 = param_3 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  else if (iVar3 == 2) {
    for (param_4 = param_4 << 4; param_4 != 0; param_4 = param_4 + -1) {
      fVar1 = (float)__ftol();
      *param_2 = fVar1;
      param_2 = param_2 + 1;
    }
  }
  else {
    if (iVar3 != 3) {
      return 0x8876086c;
    }
    for (uVar2 = (uint)(param_4 << 6) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_2 = *param_3;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)param_2 = *(undefined1 *)param_3;
      param_3 = (float *)((int)param_3 + 1);
      param_2 = (float *)((int)param_2 + 1);
    }
  }
  return 0;
}

