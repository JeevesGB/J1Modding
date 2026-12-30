// FUN_005a6910 at 005a6910

void __thiscall FUN_005a6910(int *param_1,int *param_2)

{
  float fVar1;
  byte bVar2;
  int *in_EAX;
  int iVar3;
  int *piVar4;
  int iStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == (int *)0x0) {
    param_2[0x45] = 0;
    param_2[0x46] = 0;
  }
  else {
    piVar4 = param_2 + 0x45;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *param_1;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  if (in_EAX == (int *)0x0) {
    param_2[0x4d] = 0;
    param_2[0x4e] = 0;
  }
  else {
    piVar4 = param_2 + 0x4d;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *in_EAX;
      in_EAX = in_EAX + 1;
      piVar4 = piVar4 + 1;
    }
  }
  fVar1 = *(float *)(param_2[0x19] + 0x1c);
  param_2[0x41] = (int)fVar1;
  if (0.1 <= fVar1) {
    fVar1 = 0.1;
  }
  param_2[0x2e] = param_2[0x2e] + 1;
  param_2[0x41] = (int)fVar1;
  FUN_005a83e0();
  FUN_00516210();
  param_2[0x14] = 0;
  if (param_2[0xd] == 0) {
    if (param_2[0xf] == 0) {
      if (param_2[0x11] != 0) {
        FUN_005a9e90();
      }
      if ((param_2[0x13] != 0) || (param_2[0x2f] == 2)) goto LAB_005a6a15;
      piVar4 = (int *)*param_2;
      if (((param_2[1] - (int)piVar4 & 0xfffffffcU) != 0) && (piVar4 != (int *)param_2[1])) {
        do {
          if (*piVar4 == *(int *)(param_2[1] + -4)) {
            FUN_005a9e90();
          }
          else {
            FUN_005a9ee0();
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != (int *)param_2[1]);
      }
      iVar3 = param_2[0xc];
    }
    else {
      iVar3 = param_2[0xf];
    }
    if (iVar3 == 0) goto LAB_005a6a15;
  }
  FUN_005a9e90();
LAB_005a6a15:
  if ((param_2[0x14] == 0) && (iVar3 = *param_2, iVar3 != param_2[1])) {
    do {
      FUN_005a9ba0(param_2[0x1a]);
      iVar3 = iVar3 + 4;
    } while (iVar3 != param_2[1]);
  }
  if (((param_2[1] - *param_2 & 0xfffffffcU) != 0) &&
     (iVar3 = *(int *)(param_2[1] + -4), *(int *)(iVar3 + 0xa0) != 0)) {
    (**(code **)(**(int **)(iVar3 + 0xa0) + 8))(iVar3);
  }
  if (param_2[0xc] != 0) {
    FUN_005a9ba0(param_2[0x1a]);
  }
  if (param_2[0x11] != 0) {
    FUN_005a9ba0(param_2[0x1a]);
  }
  if (0.0 < (float)param_2[0x43]) {
    uStack_10 = *(undefined4 *)(param_2[0x19] + 0x208);
    uStack_c = *(undefined4 *)(param_2[0x19] + 0x20c);
    uStack_8 = 0;
    uStack_4 = 0;
    if ((DAT_0079d5c8 & 2) == 0) {
      bVar2 = (byte)(int)ROUND((float)param_2[0x43] * 255.0);
    }
    else {
      bVar2 = (byte)(int)ROUND((float)param_2[0x43] * 255.0);
    }
    iStack_18 = (uint)bVar2 << 0x18;
    FUN_005175b0(param_2[0x1a],&uStack_10,iStack_18,iStack_18,iStack_18,iStack_18);
    param_2[0x43] = (int)((float)param_2[0x43] - (float)param_2[0x41]);
    fVar1 = (float)param_2[0x43];
    if (0.0 <= fVar1) {
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    param_2[0x43] = (int)fVar1;
  }
  if (param_2[0xf] != 0) {
    FUN_005a9ba0(param_2[0x1a]);
  }
  if (param_2[0xd] != 0) {
    FUN_005a9ba0(param_2[0x1a]);
  }
  FUN_005166b0(param_2[0x1a]);
  return;
}

