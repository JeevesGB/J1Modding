// FUN_00459d90 at 00459d90

void FUN_00459d90(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *in_EAX;
  
  if (in_EAX[0xf] == 0) {
    if (((float)in_EAX[0x13] < 1.0) &&
       (fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),
       fVar1 = fVar1 + fVar1 + (float)in_EAX[0x13], in_EAX[0x13] = (int)fVar1, 1.0 < fVar1)) {
      in_EAX[0x13] = 0x3f800000;
    }
  }
  else {
    if ((0.0 < (float)in_EAX[0x13]) &&
       (fVar1 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c),
       fVar1 = (float)in_EAX[0x13] - (fVar1 + fVar1), in_EAX[0x13] = (int)fVar1, fVar1 < 0.0)) {
      in_EAX[0x13] = 0;
    }
    if ((float)in_EAX[0x13] == 0.0) {
      FUN_0045ab90();
      if (*(int *)(in_EAX[0xf] + 8) == 3) {
        FUN_00459a60();
        puVar3 = (undefined4 *)in_EAX[0xf];
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + -1;
          uVar4 = puVar3[1];
          if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
            if ((int)uVar4 < 0) {
              (**(code **)*puVar3)(0);
            }
            else {
              (**(code **)*puVar3)(1);
            }
          }
        }
        in_EAX[0xf] = 0;
        piVar5 = *(int **)(*in_EAX + 0x8c);
        fVar1 = *(float *)(*piVar5 + 0x18);
        fVar2 = (float)piVar5[0x16];
        iVar6 = *(int *)(*in_EAX + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        *(float *)(iVar6 + 0x20) = -(fVar1 * fVar2);
        FUN_00534170();
        if (in_EAX[0xb] != 0) {
          FUN_0048a7f0();
        }
      }
    }
  }
  if (in_EAX[0x10] != 0) {
    FUN_00401130();
    puVar3 = (undefined4 *)in_EAX[0x10];
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + -1;
      uVar4 = puVar3[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
    }
    in_EAX[0x10] = 0;
    piVar5 = *(int **)(*in_EAX + 0x8c);
    fVar1 = (float)piVar5[0x16];
    fVar2 = *(float *)(*piVar5 + 0x18);
    iVar6 = *(int *)(*in_EAX + 0xc);
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    *(float *)(iVar6 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
    iVar6 = in_EAX[0xb];
    if (iVar6 != 0) {
      fVar1 = *(float *)(**(int **)(iVar6 + 0x8c) + 0x18);
      iVar7 = *(int *)(iVar6 + 0xc);
      fVar2 = (float)(*(int **)(iVar6 + 0x8c))[0x16];
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined4 *)(iVar7 + 0x30) = 0;
      *(float *)(iVar7 + 0x20) = -(fVar1 * fVar2);
      FUN_00534170();
      return;
    }
  }
  return;
}

