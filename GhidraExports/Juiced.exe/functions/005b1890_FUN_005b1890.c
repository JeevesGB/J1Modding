// FUN_005b1890 at 005b1890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b1890(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *******pppppppiVar5;
  int iVar6;
  uint unaff_ESI;
  int *******pppppppiVar7;
  undefined4 uVar8;
  int iStack_40;
  int *local_3c;
  int iStack_38;
  short *local_34;
  undefined4 uStack_30;
  float local_1c;
  float local_18;
  int ******local_14;
  int ******local_10;
  undefined4 uStack_4;
  
  local_14 = (int ******)0x0;
  local_10 = (int ******)0x0;
  FUN_005b27b0(param_2);
  if (*(int *)(param_1 + 0x58) != 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x10c) & 0xfffffffeU) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x13c) != 0) {
    local_1c = (*(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x54) + *(float *)(param_1 + 0x94) +
               *(float *)(param_1 + 0x8c)) * *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x54);
    local_18 = (*(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x58) + *(float *)(param_1 + 0x98) +
               *(float *)(param_1 + 0x90)) * *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58);
    FUN_00407ec0(0,*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x54) - 1.0);
    FUN_00407ec0(0x3f800000,*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x54));
    fVar3 = *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58);
    FUN_00407ec0(0,fVar3 - 1.0);
    FUN_00407ec0(0x3f800000,fVar3);
    FUN_005180b0();
  }
  if ((*(int *)(param_1 + 0x120) == 0) ||
     (pppppppiVar5 = *(int ********)(param_1 + 0xc4), pppppppiVar5 == (int *******)0x0)) {
    pppppppiVar5 = *(int ********)(param_1 + 0xc0);
    local_3c = *(int **)(param_1 + 0x11c);
    FUN_0042e4f0(*(undefined4 *)(param_1 + 0x130));
  }
  else {
    local_3c = *(int **)(param_1 + 300);
    iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 2) {
      fVar3 = *(float *)(param_1 + 0x134) - *(float *)(*(int *)(iVar4 + 100) + 0x1c) * 12.0;
      *(float *)(param_1 + 0x134) = fVar3;
      if (fVar3 < 0.2) {
        *(undefined4 *)(param_1 + 0x134) = 0x3f800000;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x134);
    }
    else {
      if (*(float *)(param_1 + 0x130) < 0.2) {
        *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
      }
      uVar8 = *(undefined4 *)(param_1 + 0x130);
    }
    FUN_0042e4f0(uVar8);
    local_1c = (float)(*(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x10c) >> 1);
    fVar3 = (float)(int)local_1c;
    if ((int)local_1c < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    FUN_005b10a0(*(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 100) + 0x1c),
                 fVar3);
  }
  if (pppppppiVar5 == (int *******)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    local_10 = (int ******)
               (*(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x58) +
               (*(float *)(param_1 + 0x98) * 0.5 + *(float *)(param_1 + 0x90)) *
               *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58));
    iVar4 = (*(code *)(*pppppppiVar5)[3])(0,0);
    fVar3 = (float)iVar4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * _DAT_0072480c;
  }
  else {
    if (*(int *)(param_1 + 0x140) != 0) {
      local_10 = (int ******)
                 (*(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x58) +
                 (*(float *)(param_1 + 0x98) + *(float *)(param_1 + 0x90)) *
                 *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58));
      iVar4 = (*(code *)(*pppppppiVar5)[3])();
      fVar3 = (float)iVar4;
      if (iVar4 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_18 = fVar3 + local_18;
      if (*(int *)(*(int *)(iVar2 + 0x40) + 0x34) == 0) {
        fVar3 = *(float *)(*(int *)(iVar2 + 0x40) + 0x104) * *(float *)(param_1 + 0x148) +
                *(float *)(param_1 + 0x144);
        *(float *)(param_1 + 0x144) = fVar3;
        local_18 = local_18 - fVar3;
      }
      goto LAB_005b1be6;
    }
    local_10 = (int ******)
               (*(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x58) +
               *(float *)(param_1 + 0x90) * *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58));
    iVar4 = (*(code *)(*pppppppiVar5)[3])();
    fVar3 = (float)iVar4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
  }
  local_18 = fVar3 + local_18;
LAB_005b1be6:
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    local_1c = local_1c + *(float *)(iVar4 + 0x30);
    local_18 = local_18 + *(float *)(iVar4 + 0x34);
    iVar4 = FUN_005b54e0();
    if (iVar4 == 0) {
      FUN_005b54c0(&stack0xffffffbc);
    }
    iVar4 = FUN_005b54e0();
    if (iVar4 == 0) {
      FUN_005b54c0(param_1 + 0x150);
    }
    else {
      FUN_0042e4f0(0x3f800000);
    }
    fVar3 = (float)*(byte *)((int)pppppppiVar5 + 3) * 0.003921569;
    if (fVar3 < (float)(unaff_ESI >> 0x18) * 0.003921569) {
      FUN_0042e4f0(fVar3);
    }
    fVar3 = (float)*(byte *)((int)pppppppiVar5 + 3) * 0.003921569;
    if (fVar3 < (float)*(byte *)(param_1 + 0x153) * 0.003921569) {
      FUN_0042e4f0(fVar3);
    }
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    iStack_40 = 0;
    iStack_38 = -1;
    FUN_005b2290();
    fVar3 = local_18;
    local_34 = *(short **)(param_1 + 0x10c);
    pppppppiVar7 = (int *******)local_14;
    if (local_34 != *(short **)(param_1 + 0x110)) {
      do {
        sVar1 = *local_34;
        pppppppiVar5 = (int *******)CONCAT22((short)((uint)pppppppiVar5 >> 0x10),sVar1);
        FUN_005b22c0(pppppppiVar5);
        pppppppiVar7 = (int *******)local_14;
        iVar4 = iStack_40 + 1;
        if (sVar1 == 0xd) {
          local_10 = (int ******)((int)local_10 + -2);
          *(undefined2 *)local_10 = 0;
        }
        else if (sVar1 == 10) {
          pppppppiVar5 = (int *******)((int)local_10 + -2);
          *(undefined2 *)pppppppiVar5 = 0;
          local_10 = (int ******)pppppppiVar5;
          FUN_005b1f70(param_1,uStack_4,&local_14,&local_1c,unaff_ESI,uStack_30);
          iStack_40 = 0;
          iStack_38 = -1;
          pppppppiVar7 = (int *******)local_14;
          iVar4 = iStack_40;
          if ((int *******)local_14 != pppppppiVar5) {
            *(undefined2 *)local_14 = 0;
            local_10 = local_14;
          }
        }
        else {
          if (sVar1 == 0x20) {
            iStack_38 = iVar4;
          }
          iVar6 = (**(code **)(*local_3c + 8))(local_14);
          if ((int)ROUND(*(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x4c) *
                         *(float *)(param_1 + 0x94)) < iVar6) {
            if (-1 < iStack_38) {
              if (iStack_38 < iVar4) {
                pppppppiVar5 = &local_14;
                FUN_005b2320(iStack_40);
                iVar4 = iVar4 - iStack_38;
                do {
                  pppppppiVar5 = (int *******)
                                 CONCAT22((short)((uint)pppppppiVar5 >> 0x10),local_34[-1]);
                  local_34 = local_34 + -1;
                  iVar4 = iVar4 + -1;
                  pppppppiVar7 = (int *******)local_14;
                } while (iVar4 != 0);
              }
              if ((short)pppppppiVar5 == 0x2d) {
                FUN_005b22c0(0x2d);
                pppppppiVar7 = (int *******)local_14;
              }
            }
            FUN_005b1f70(param_1,uStack_4,&local_14,&local_1c,unaff_ESI,uStack_30);
            if (pppppppiVar7 != (int *******)local_10) {
              *(undefined2 *)pppppppiVar7 = 0;
              local_10 = (int ******)pppppppiVar7;
            }
            iStack_40 = 0;
            iStack_38 = -1;
            iVar4 = iStack_40;
          }
        }
        iStack_40 = iVar4;
        local_34 = local_34 + 1;
      } while (local_34 != *(short **)(param_1 + 0x110));
    }
    FUN_005b1f70(param_1,uStack_4,&local_14,&local_1c,unaff_ESI,uStack_30);
    if (pppppppiVar7 != (int *******)local_10) {
      *(undefined2 *)pppppppiVar7 = 0;
    }
    fVar3 = (local_18 - fVar3) +
            *(float *)(param_1 + 0x98) * *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58);
    *(float *)(param_1 + 0x14c) = fVar3;
    if (fVar3 < *(float *)(param_1 + 0x144)) {
      *(undefined4 *)(param_1 + 0x144) = 0;
    }
    if (pppppppiVar7 != (int *******)0x0) {
      FUN_0059ade0();
    }
    FUN_00518340();
    return;
  }
  FUN_005b1f70(param_1,uStack_4,param_1 + 0x10c,&local_1c,unaff_ESI,uStack_30);
  FUN_00518340();
  return;
}

