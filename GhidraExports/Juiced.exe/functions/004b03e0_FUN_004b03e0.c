// FUN_004b03e0 at 004b03e0

void FUN_004b03e0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  bool bVar8;
  float10 fVar9;
  int local_64;
  int local_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_38;
  
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  bVar8 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4;
  local_64 = 0;
  if ((int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU) < 1) {
    return;
  }
  if (**(int **)(iVar3 + 8) != 0) {
    fVar1 = *(float *)(*(int *)(*(int *)(**(int **)(iVar3 + 8) + 0x494) + 4) + 0x38);
    if (3.5 < fVar1) {
      if (*(int *)(unaff_ESI + 0x128) != 0) {
        *(undefined4 *)(unaff_ESI + 0x130) = 0;
      }
      *(undefined4 *)(unaff_ESI + 0x128) = 0;
      *(undefined4 *)(unaff_ESI + 300) = 0x3dcccccd;
      return;
    }
    if (2.0 < fVar1) {
      iVar3 = 1;
    }
    else {
      if (fVar1 <= 0.1) {
        if (0.0 < fVar1) {
          if (*(int *)(unaff_ESI + 0x128) != 4) {
            *(undefined4 *)(unaff_ESI + 0x130) = 0;
          }
          *(undefined4 *)(unaff_ESI + 0x128) = 4;
          *(undefined4 *)(unaff_ESI + 300) = 0x40800000;
          return;
        }
        if (bVar8) {
          iVar7 = 0;
          if (0 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU)) {
            do {
              thunk_FUN_01057300();
              puVar4 = (undefined4 *)FUN_00407b20();
              uStack_50 = *puVar4;
              uStack_4c = puVar4[1];
              uStack_48 = puVar4[2];
              uStack_44 = puVar4[3];
              iVar5 = (**(code **)**(undefined4 **)(unaff_ESI + 8))(&uStack_50);
              if (iVar5 != 0) {
                FUN_0040967d();
                return;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2);
          }
        }
        else if (*(float *)(param_1 + 0x18) < 0.0) {
          if (*(int *)(unaff_ESI + 0x128) != 4) {
            *(undefined4 *)(unaff_ESI + 0x130) = 0;
          }
          *(undefined4 *)(unaff_ESI + 0x128) = 4;
          *(undefined4 *)(unaff_ESI + 300) = 0x40800000;
          return;
        }
        iVar7 = SUB_0075dc74;
        *(float *)(unaff_ESI + 0x130) =
             *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) + *(float *)(unaff_ESI + 0x130);
        fVar1 = *(float *)(unaff_ESI + 300) - *(float *)(*(int *)(iVar7 + 4) + 0x1c);
        *(float *)(unaff_ESI + 300) = fVar1;
        if (fVar1 <= 0.0) {
          local_60 = 0;
          if (0 < (int)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) & 0xfffffffcU)) {
            do {
              if (((-1 < local_60) && (local_60 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2))
                 && (iVar7 = *(int *)(*(int *)(iVar3 + 8) + local_60 * 4), iVar7 != 0)) {
                puVar4 = (undefined4 *)FUN_00407b20();
                uStack_50 = *puVar4;
                uStack_4c = puVar4[1];
                uStack_48 = puVar4[2];
                uStack_44 = puVar4[3];
                iVar5 = (**(code **)**(undefined4 **)(unaff_ESI + 8))(&uStack_50);
                if (iVar5 != 0) {
                  iVar5 = thunk_FUN_01060c10();
                  fStack_38 = *(float *)(iVar5 + 8);
                  thunk_FUN_01069d50();
                  if (bVar8) {
                    fVar2 = fStack_38 * 3.6;
                    fVar1 = *(float *)(*(int *)(iVar7 + 0x168) + 0x358);
                    fVar9 = (float10)FUN_0044da00();
                    if (((fVar9 * (float10)0.95 < (float10)(fVar1 * 9.549296)) &&
                        (iVar5 = *(int *)(param_1 + 0x3c0), iVar6 = thunk_FUN_01064000(),
                        *(int *)(*(int *)(iVar5 + 0x168) + 0x368) == iVar6 + 1)) || (200.0 < fVar2))
                    {
                      if (*(int *)(unaff_ESI + 0x128) < 4) {
                        if (*(int *)(unaff_ESI + 0x128) != 3) {
                          *(undefined4 *)(unaff_ESI + 0x130) = 0;
                        }
                        *(undefined4 *)(unaff_ESI + 0x128) = 3;
                        *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                        local_64 = 3;
                      }
                      else {
                        local_64 = 3;
                      }
                    }
                    if ((*(int *)(iVar7 + 400) != 0) && (100.0 < fVar2)) {
                      if (*(int *)(unaff_ESI + 0x128) < 4) {
                        if (*(int *)(unaff_ESI + 0x128) != 3) {
                          *(undefined4 *)(unaff_ESI + 0x130) = 0;
                        }
                        *(undefined4 *)(unaff_ESI + 0x128) = 3;
                        *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                      }
                      local_64 = 3;
                    }
                    if (*(int *)(*(int *)(iVar7 + 0x494) + 0x104) == 1) {
                      if (*(int *)(unaff_ESI + 0x128) < 4) {
                        if (*(int *)(unaff_ESI + 0x128) != 3) {
                          *(undefined4 *)(unaff_ESI + 0x130) = 0;
                        }
                        *(undefined4 *)(unaff_ESI + 0x128) = 3;
                        *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                      }
                      local_64 = 3;
                    }
                  }
                  iVar5 = *(int *)(*(int *)(iVar7 + 0x494) + 0x160);
                  if (iVar5 != 0) {
                    if (ABS(*(float *)(iVar5 + 0x14)) < 8000.0) {
                      if (*(int *)(unaff_ESI + 0x128) < 4) {
                        if (*(int *)(unaff_ESI + 0x128) != 3) {
                          *(undefined4 *)(unaff_ESI + 0x130) = 0;
                        }
                        *(undefined4 *)(unaff_ESI + 0x128) = 3;
                        *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                      }
                      local_64 = 3;
                    }
                    if (ABS(*(float *)(*(int *)(*(int *)(iVar7 + 0x494) + 0x160) + 0x14)) < 3000.0)
                    {
                      if (*(int *)(unaff_ESI + 0x128) < 5) {
                        if (*(int *)(unaff_ESI + 0x128) != 4) {
                          *(undefined4 *)(unaff_ESI + 0x130) = 0;
                        }
                        *(undefined4 *)(unaff_ESI + 0x128) = 4;
                        *(undefined4 *)(unaff_ESI + 300) = 0x3f000000;
                      }
                      local_64 = 4;
                    }
                  }
                }
              }
              local_60 = local_60 + 1;
            } while (local_60 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2);
            if (local_64 != 0) {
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
      iVar3 = 3;
    }
    if (*(int *)(unaff_ESI + 0x128) != iVar3) {
      *(undefined4 *)(unaff_ESI + 0x130) = 0;
    }
    *(int *)(unaff_ESI + 0x128) = iVar3;
    *(undefined4 *)(unaff_ESI + 300) = 0x3dcccccd;
    return;
  }
  return;
}

