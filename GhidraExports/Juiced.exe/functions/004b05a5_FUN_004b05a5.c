// FUN_004b05a5 at 004b05a5

void FUN_004b05a5(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,float param_15)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar7;
  int in_stack_00000078;
  
  if (*(int *)(in_EAX + 0x118) != 0) {
    if (*(int *)(*(int *)(unaff_EDI + 0x494) + 0x104) == 1) {
      iVar3 = 4;
    }
    else {
      iVar3 = 3;
    }
    if (*(int *)(unaff_ESI + 0x128) != iVar3) {
      *(undefined4 *)(unaff_ESI + 0x130) = 0;
    }
    *(int *)(unaff_ESI + 0x128) = iVar3;
    *(undefined4 *)(unaff_ESI + 300) = 0x40a00000;
    return;
  }
  while (iVar3 = SUB_0075dc74, unaff_EBP = unaff_EBP + 1,
        unaff_EBP < *(int *)(param_3 + 0xc) - *(int *)(param_3 + 8) >> 2) {
    thunk_FUN_01057300();
    puVar4 = (undefined4 *)FUN_00407b20();
    param_9 = *puVar4;
    param_10 = puVar4[1];
    param_11 = puVar4[2];
    param_12 = puVar4[3];
    iVar3 = (**(code **)**(undefined4 **)(unaff_ESI + 8))(&param_9);
    if (iVar3 != 0) {
      FUN_0040967d();
      return;
    }
  }
  *(float *)(unaff_ESI + 0x130) =
       *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) + *(float *)(unaff_ESI + 0x130);
  fVar1 = *(float *)(unaff_ESI + 300) - *(float *)(*(int *)(iVar3 + 4) + 0x1c);
  *(float *)(unaff_ESI + 300) = fVar1;
  if (fVar1 <= 0.0) {
    param_5 = 0;
    if (0 < (int)(*(int *)(param_3 + 0xc) - *(int *)(param_3 + 8) & 0xfffffffcU)) {
      do {
        if (((-1 < param_5) && (param_5 < *(int *)(param_3 + 0xc) - *(int *)(param_3 + 8) >> 2)) &&
           (iVar3 = *(int *)(*(int *)(param_3 + 8) + param_5 * 4), iVar3 != 0)) {
          puVar4 = (undefined4 *)FUN_00407b20();
          param_9 = *puVar4;
          param_10 = puVar4[1];
          param_11 = puVar4[2];
          param_12 = puVar4[3];
          iVar5 = (**(code **)**(undefined4 **)(unaff_ESI + 8))(&param_9);
          if (iVar5 != 0) {
            iVar5 = thunk_FUN_01060c10();
            param_15 = *(float *)(iVar5 + 8);
            thunk_FUN_01069d50();
            if (param_6 == 0) {
              fVar2 = param_15 * 3.6;
              fVar1 = *(float *)(*(int *)(iVar3 + 0x168) + 0x358);
              fVar7 = (float10)FUN_0044da00();
              if (((fVar7 * (float10)0.95 < (float10)(fVar1 * 9.549296)) &&
                  (iVar5 = *(int *)(in_stack_00000078 + 0x3c0), iVar6 = thunk_FUN_01064000(),
                  *(int *)(*(int *)(iVar5 + 0x168) + 0x368) == iVar6 + 1)) || (200.0 < fVar2)) {
                if (*(int *)(unaff_ESI + 0x128) < 4) {
                  if (*(int *)(unaff_ESI + 0x128) != 3) {
                    *(undefined4 *)(unaff_ESI + 0x130) = 0;
                  }
                  *(undefined4 *)(unaff_ESI + 0x128) = 3;
                  *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                  param_4 = 3;
                }
                else {
                  param_4 = 3;
                }
              }
              if ((*(int *)(iVar3 + 400) != 0) && (100.0 < fVar2)) {
                if (*(int *)(unaff_ESI + 0x128) < 4) {
                  if (*(int *)(unaff_ESI + 0x128) != 3) {
                    *(undefined4 *)(unaff_ESI + 0x130) = 0;
                  }
                  *(undefined4 *)(unaff_ESI + 0x128) = 3;
                  *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                }
                param_4 = 3;
              }
              if (*(int *)(*(int *)(iVar3 + 0x494) + 0x104) == 1) {
                if (*(int *)(unaff_ESI + 0x128) < 4) {
                  if (*(int *)(unaff_ESI + 0x128) != 3) {
                    *(undefined4 *)(unaff_ESI + 0x130) = 0;
                  }
                  *(undefined4 *)(unaff_ESI + 0x128) = 3;
                  *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                }
                param_4 = 3;
              }
            }
            iVar5 = *(int *)(*(int *)(iVar3 + 0x494) + 0x160);
            if (iVar5 != 0) {
              if (ABS(*(float *)(iVar5 + 0x14)) < 8000.0) {
                if (*(int *)(unaff_ESI + 0x128) < 4) {
                  if (*(int *)(unaff_ESI + 0x128) != 3) {
                    *(undefined4 *)(unaff_ESI + 0x130) = 0;
                  }
                  *(undefined4 *)(unaff_ESI + 0x128) = 3;
                  *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                }
                param_4 = 3;
              }
              if (ABS(*(float *)(*(int *)(*(int *)(iVar3 + 0x494) + 0x160) + 0x14)) < 3000.0) {
                if (*(int *)(unaff_ESI + 0x128) < 5) {
                  if (*(int *)(unaff_ESI + 0x128) != 4) {
                    *(undefined4 *)(unaff_ESI + 0x130) = 0;
                  }
                  *(undefined4 *)(unaff_ESI + 0x128) = 4;
                  *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                }
                param_4 = 4;
              }
            }
          }
        }
        param_5 = param_5 + 1;
      } while (param_5 < *(int *)(param_3 + 0xc) - *(int *)(param_3 + 8) >> 2);
      if (param_4 != 0) {
        return;
      }
    }
    if (*(int *)(unaff_ESI + 0x128) != 0) {
      *(undefined4 *)(unaff_ESI + 0x130) = 0;
    }
    *(undefined4 *)(unaff_ESI + 0x128) = 0;
    *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
  }
  return;
}

