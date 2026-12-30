// FUN_0041c4d0 at 0041c4d0

undefined4 FUN_0041c4d0(float param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  undefined4 *in_EAX;
  uint uVar4;
  
  if (in_EAX[8] == 0) {
    in_EAX[8] = *(undefined4 *)
                 (*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) +
                 0x24);
  }
  piVar1 = (int *)(in_EAX[2] + in_EAX[1] * 0x18);
  if (0.0 < (float)in_EAX[9]) {
    fVar2 = (float)in_EAX[9] - param_1;
    in_EAX[9] = fVar2;
    if (fVar2 < 0.0 == (fVar2 == 0.0)) {
      (**(code **)(*(int *)in_EAX[8] + 8))(1.0 - fVar2 / DAT_00710a08);
    }
    else {
      (**(code **)(*(int *)in_EAX[8] + 0xc))();
    }
  }
  if ((float)in_EAX[10] < *(float *)(in_EAX[2] + 0x14 + in_EAX[1] * 0x18)) {
    in_EAX[10] = param_1 + (float)in_EAX[10];
    FUN_0041c3f0();
    return 1;
  }
  uVar3 = (piVar1[1] - *piVar1) / 0x38;
  fVar2 = (1.0 / *(float *)(*(int *)(in_EAX[2] + in_EAX[1] * 0x18) + 0x24 +
                           (int)ROUND((float)in_EAX[7]) * 0x38)) * param_1 + (float)in_EAX[7];
  in_EAX[7] = fVar2;
  uVar4 = (uint)ROUND(fVar2);
  if (uVar4 < uVar3) {
    if (uVar4 != uVar3 - 1) {
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      thunk_FUN_0040aee8((float)in_EAX[7] - fVar2);
    }
    if (uVar4 + 1 < uVar3) {
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_00554110((float)in_EAX[7] - fVar2);
    }
    FUN_0041c3f0();
  }
  else {
    in_EAX[1] = in_EAX[1] + 1;
    in_EAX[7] = 0;
    in_EAX[10] = 0;
    if ((uint)((int)(in_EAX[3] - in_EAX[2]) / 0x18) <= (uint)in_EAX[1]) {
      *in_EAX = 0;
      in_EAX[1] = 0;
      in_EAX[6] = 0;
      in_EAX[7] = 0;
      in_EAX[9] = 0;
      in_EAX[10] = 0;
      if ((int *)in_EAX[8] != (int *)0x0) {
        (**(code **)(*(int *)in_EAX[8] + 0xc))();
      }
      return 0;
    }
    if (**(int **)(SUB_0075dc74 + 0x6c) != 3) {
      (**(code **)(*(int *)in_EAX[8] + 4))();
      in_EAX[9] = DAT_00710a08;
      return 1;
    }
  }
  return 1;
}

