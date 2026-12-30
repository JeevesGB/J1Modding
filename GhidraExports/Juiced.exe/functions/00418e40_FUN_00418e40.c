// FUN_00418e40 at 00418e40

void __thiscall FUN_00418e40(int *param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  bool bVar4;
  
  unaff_EBX[3] = param_1;
  unaff_EBX[1] = 1;
  *unaff_EBX = &PTR_FUN_006edd90;
  param_1 = (int *)(*(int *)(*param_1 + 4) + 4 + (int)param_1);
  *param_1 = *param_1 + 1;
  bVar4 = param_2 != 0.0;
  unaff_EBX[2] = param_3;
  unaff_EBX[4] = 0;
  unaff_EBX[5] = 0;
  unaff_EBX[8] = 0xbf800000;
  unaff_EBX[9] = 0x3f800000;
  param_2 = -1.0;
  param_3 = -1.0;
  unaff_EBX[10] = 2;
  unaff_EBX[0xb] = 0x3f800000;
  unaff_EBX[6] = 0;
  unaff_EBX[7] = 0;
  if (bVar4) {
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      iVar3 = FUN_0042a580();
      unaff_EBX[6] = iVar3 + -1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      iVar3 = FUN_0042a580();
      unaff_EBX[7] = iVar3 + -1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      unaff_EBX[10] = 0;
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        uVar1 = *(undefined4 *)(iVar3 + 8);
      }
      unaff_EBX[0xb] = uVar1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      unaff_EBX[10] = 1;
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        uVar1 = *(undefined4 *)(iVar3 + 8);
      }
      unaff_EBX[0xb] = uVar1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      unaff_EBX[10] = 2;
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        uVar1 = *(undefined4 *)(iVar3 + 8);
      }
      unaff_EBX[0xb] = uVar1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        uVar1 = *(undefined4 *)(iVar3 + 8);
      }
      unaff_EBX[9] = uVar1;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        param_2 = 0.0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        param_2 = *(float *)(iVar3 + 8);
      }
      unaff_EBX[9] = 0;
    }
    iVar3 = thunk_FUN_0105b450();
    if (iVar3 != 0) {
      iVar3 = thunk_FUN_01060b10();
      if (iVar3 == 0) {
        param_3 = 0.0;
      }
      else {
        iVar3 = thunk_FUN_01060b10();
        param_3 = *(float *)(iVar3 + 8);
      }
      unaff_EBX[9] = 0;
    }
    if (param_2 < 0.0) {
      if (param_3 >= 0.0) {
        unaff_EBX[8] = param_3;
        return;
      }
    }
    else {
      if (param_3 < 0.0) {
        unaff_EBX[8] = param_2;
        return;
      }
      iVar3 = _rand();
      fVar2 = (float)iVar3;
      if (iVar3 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      unaff_EBX[8] = (param_3 - param_2) * fVar2 * 3.051851e-05 + param_2;
    }
  }
  return;
}

