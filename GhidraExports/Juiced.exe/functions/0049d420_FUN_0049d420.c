// FUN_0049d420 at 0049d420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0049d420(float param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  float10 fVar5;
  
  fVar5 = (float10)FUN_0049d050(unaff_ESI,param_2);
  iVar4 = SUB_0075dc74;
  fVar1 = (float)fVar5;
  if ((0.0 < *(float *)(unaff_ESI + 0x44)) &&
     (param_1 = *(float *)(unaff_ESI + 0x44) - param_1, *(float *)(unaff_ESI + 0x44) = param_1,
     param_1 < 0.0)) {
    *(undefined4 *)(unaff_ESI + 0x44) = 0;
    if ((*(int *)(unaff_ESI + 0x48) == 0) ||
       (((_DAT_00724588 <= fVar1 || (*(int *)(*(int *)(iVar4 + 0x6c) + 4) == 6)) ||
        (*(int *)(*(int *)(unaff_ESI + 8) + 0x47c) == 0)))) {
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x44) = 0x40000000;
    }
  }
  if ((*(int *)(unaff_ESI + 0x48) == 0) && (*(float *)(unaff_ESI + 0x44) == 0.0)) {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x6c) + 4);
    param_1 = 10.0;
    if (iVar3 == 6) {
      param_1 = 5.0;
    }
    iVar2 = *(int *)(unaff_ESI + 8);
    if (*(int *)(iVar2 + 0x47c) == 0) {
      if (iVar3 == 6) {
        if (((*(int *)(unaff_ESI + 0x2c) != 2) || (_DAT_00724588 <= fVar1)) ||
           ((iVar3 = thunk_FUN_01060c10(), *(float *)(iVar3 + 8) <= param_1 ||
            (((*(float *)(unaff_ESI + 0x34) < 0.9 ||
              (iVar3 = thunk_FUN_01069d50(), 0.1 <= ABS(*(float *)(iVar3 + 4)))) ||
             (0.1 <= *(float *)(iVar2 + 0x414))))))) {
          fVar5 = (float10)FUN_00407ae0();
          *(undefined4 *)(unaff_ESI + 0x48) = 0;
          *(float *)(unaff_ESI + 0x44) = (float)(fVar5 * (float10)0.25 + (float10)0.1);
          iVar4 = SUB_0075dc74;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0x44) = 0x3f000000;
          *(undefined4 *)(unaff_ESI + 0x48) = 1;
        }
      }
      else if ((((*(int *)(unaff_ESI + 0x2c) != 2) || (_DAT_00724588 <= fVar1)) ||
               (iVar3 = thunk_FUN_01060c10(), *(float *)(iVar3 + 8) <= param_1)) ||
              (((*(float *)(unaff_ESI + 0x34) < 0.9 ||
                (iVar3 = thunk_FUN_01069d50(), 0.1 <= ABS(*(float *)(iVar3 + 4)))) ||
               (0.1 <= *(float *)(iVar2 + 0x414))))) {
        *(undefined4 *)(unaff_ESI + 0x44) = 0x3f800000;
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x44) = 0x3f000000;
        *(undefined4 *)(unaff_ESI + 0x48) = 1;
      }
    }
    else if (((*(int *)(unaff_ESI + 0x2c) != 2) && (iVar3 != 6)) ||
            ((_DAT_00724588 <= fVar1 ||
             ((((iVar3 = thunk_FUN_01060c10(), *(float *)(iVar3 + 8) <= param_1 ||
                (*(float *)(unaff_ESI + 0x34) < 0.9)) ||
               (iVar3 = thunk_FUN_01069d50(), 0.1 <= ABS(*(float *)(iVar3 + 4)))) ||
              (0.1 <= *(float *)(iVar2 + 0x414))))))) {
      if (*(int *)(*(int *)(iVar4 + 0x6c) + 4) == 6) {
        fVar5 = (float10)FUN_00407ae0();
        iVar4 = SUB_0075dc74;
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
        *(float *)(unaff_ESI + 0x44) = (float)(fVar5 * (float10)0.25 + (float10)0.1);
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x44) = 0x40a00000;
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
      }
    }
    else if (*(int *)(*(int *)(iVar4 + 0x6c) + 4) == 6) {
      *(undefined4 *)(unaff_ESI + 0x44) = 0x3f000000;
      *(undefined4 *)(unaff_ESI + 0x48) = 1;
    }
    else {
      if ((((*(int *)(unaff_ESI + 0x154) - *(int *)(unaff_ESI + 0x150) & 0xfffffffcU) != 0) &&
          (iVar4 = **(int **)(unaff_ESI + 0x150), iVar4 != 0)) &&
         (((-_DAT_007176cc < *(float *)(iVar4 + 0x14) &&
           ((*(float *)(iVar4 + 0x14) < _DAT_007176cc * 3.0 &&
            (_DAT_007176c8 < ABS(*(float *)(iVar4 + 4)))))) && (*(int *)(unaff_ESI + 0x7c) == 1))))
      {
        *(undefined4 *)(unaff_ESI + 0x44) = 0x40000000;
        *(undefined4 *)(unaff_ESI + 0x48) = 1;
      }
      iVar4 = *(int *)(*(int *)(unaff_ESI + 4) + 0x34);
      fVar5 = (float10)FUN_00407ae0();
      if (fVar5 < (float10)0.75 / (float10)iVar4) {
        *(undefined4 *)(unaff_ESI + 0x44) = 0x40000000;
        *(undefined4 *)(unaff_ESI + 0x48) = 1;
      }
      iVar4 = SUB_0075dc74;
      if (*(int *)(unaff_ESI + 0x48) == 0) {
        fVar5 = (float10)FUN_00407ae0();
        *(float *)(unaff_ESI + 0x44) = (float)(fVar5 * (float10)7.0);
        iVar4 = SUB_0075dc74;
      }
    }
  }
  if (*(int *)(unaff_ESI + 0x48) == 0) {
    if ((**(int **)(iVar4 + 0x6c) == 0) &&
       (iVar4 = *(int *)(iVar4 + 0x8c),
       *(int *)(iVar4 + 4 + (*(int *)(iVar4 + 0x5120) * 5 + *(int *)(iVar4 + 0x511c)) * 0xd4) != 0))
    {
      *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x168) + 0x37c) = 0x41700000;
      if (*(float *)(unaff_ESI + 0x34) <= 0.95) {
        *(undefined4 *)(unaff_ESI + 0x48) = 0;
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x48) = 1;
      }
    }
    if (*(int *)(unaff_ESI + 0x118) != 0) {
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
      *(undefined4 *)(unaff_ESI + 0x44) = 0;
    }
    if (*(float *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x168) + 0x37c) == 0.0) {
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
      *(undefined4 *)(unaff_ESI + 0x44) = 0x41200000;
    }
    *(float *)(unaff_ESI + 0xa4) = fVar1;
    return (float10)fVar1;
  }
  fVar5 = (float10)FUN_0041d3d4();
  return fVar5;
}

