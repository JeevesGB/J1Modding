// FUN_0041f341 at 0041f341

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041f341(void)

{
  char cVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int unaff_EBP;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  undefined8 uVar11;
  int in_stack_00000018;
  int in_stack_00000020;
  int in_stack_00000024;
  int *in_stack_00000040;
  float in_stack_00000044;
  float fVar12;
  
  FUN_004f7480();
  if (*(float *)(in_stack_00000040[1] + 0x4d8) != 0.0) {
    *(int *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x78) = unaff_EBP;
    goto LAB_0041f3ef;
  }
  iVar4 = FUN_004e19f0();
  iVar3 = 1;
  if ((iVar4 == 0) || (iVar4 = extraout_ECX, DAT_00727d1c != 1)) {
    uVar11 = thunk_FUN_01062d30();
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if (((int)uVar11 != 0) && (iVar4 = extraout_ECX_00, DAT_00727ce4 == iVar3)) goto LAB_0041f3e6;
    iVar4 = FUN_004e19f0();
    if (iVar4 == 0) {
      uVar11 = thunk_FUN_01062d30();
      iVar3 = (int)((ulonglong)uVar11 >> 0x20);
      iVar4 = extraout_ECX_01;
      if ((int)uVar11 == 0) goto LAB_0041f3e6;
    }
  }
  else {
LAB_0041f3e6:
    *(int *)(*(int *)(iVar4 + 0x168) + 0x78) = iVar3;
  }
LAB_0041f3ef:
  fVar10 = (float10)FUN_00401640();
  if (fVar10 <= (float10)0.2) {
    *(int *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x350) = unaff_EBP;
  }
  else {
    *(undefined4 *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x350) = 0x3f800000;
  }
  if (*(float *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38) != 0.0) {
    *(undefined4 *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x350) = 0x3f800000;
  }
  iVar4 = unaff_EBP;
  if ((**(int **)(SUB_0075dc74 + 0x6c) == unaff_EBP) && (iVar3 = thunk_FUN_01062910(), iVar3 != 0))
  {
    if (*(float *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38) != 0.0)
    goto LAB_0041f52b;
    *(undefined4 *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x37c) = 0x41700000;
LAB_0041f4d4:
    if ((((*(int *)(in_stack_00000040[1] + 0x184) != unaff_EBP) &&
         (iVar3 = *(int *)(in_stack_00000040[1] + 0x168), 0.9 < *(float *)(iVar3 + 0x344))) &&
        (*(float *)(iVar3 + 0x34c) == 0.0)) && (1 < *(uint *)(iVar3 + 0x368))) {
      iVar4 = 1;
    }
  }
  else {
    iVar3 = FUN_004015d0();
    if ((iVar3 != 0) &&
       (*(float *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38) == 0.0))
    goto LAB_0041f4d4;
    if (*(int *)(in_stack_00000040[1] + 0x184) == unaff_EBP) goto LAB_0041f52b;
  }
  FUN_00488c00(iVar4);
LAB_0041f52b:
  iVar4 = in_stack_00000040[1];
  if (((*(int *)(iVar4 + 0x184) != unaff_EBP) && (*(int *)(iVar4 + 400) != unaff_EBP)) &&
     ((*(float *)(*(int *)(iVar4 + 0x168) + 0x344) < 0.8 ||
      (0.35 < *(float *)(*(int *)(iVar4 + 0x168) + 0x34c))))) {
    FUN_00488c00(unaff_EBP);
  }
  if ((*(float *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38) == 0.0) &&
     (iVar4 = FUN_004015d0(), iVar4 != 0)) {
    if (DAT_0075df6c != unaff_EBP) {
      thunk_FUN_010663f0();
      return;
    }
  }
  else {
    uVar8 = 0;
    iVar4 = thunk_FUN_01060f90();
    if (iVar4 == 0) {
      iVar4 = FUN_004015d0();
      if (((iVar4 != 0) && (*(int *)(in_stack_00000020 + 0x20) == 0)) &&
         (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x68) == 0)) {
        iVar4 = *(int *)(SUB_0075dc74 + 0x3c);
        iVar3 = thunk_FUN_0105f180();
        if ((iVar3 != 0) && (iVar3 = FUN_005cbe06(iVar3,"hud_pause"), iVar3 != 0)) {
          *(undefined4 *)(*(int *)(iVar4 + 8) + 0xbc) = 0;
          FUN_005a86c0("CLICK",0x3f800000);
          iVar4 = *(int *)(iVar4 + 8);
          if (*(int *)(iVar4 + 0xbc) == 0) {
            pcVar5 = "hud_pause";
            *(undefined4 *)(iVar4 + 0xbc) = 2;
            do {
              cVar1 = *pcVar5;
              pcVar5[iVar4 + -0x6edfcc] = cVar1;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
          }
          thunk_FUN_00418a58();
          *(int **)(*(int *)(in_stack_00000018 + 0xc) + 0x10) = in_stack_00000040;
          FUN_00407fb0(in_stack_00000040[2]);
          return;
        }
      }
      if ((DAT_0075df6c != 0) && (DAT_0075df7c != 0)) {
        iVar4 = *(int *)(in_stack_00000040[3] + 8);
        uVar6 = thunk_FUN_0105ede0();
        if (uVar6 != 0) {
          do {
            iVar3 = thunk_FUN_01062e70();
            if (iVar3 == iVar4) break;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        iVar4 = thunk_FUN_01058670();
        if ((iVar4 != 0) &&
           ((iVar4 = thunk_FUN_01058670(), *(int *)(iVar4 + 0x20) != 0 ||
            (iVar4 = FUN_004015d0(), iVar4 != 0)))) {
          iVar4 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
          iVar3 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar4;
          uVar6 = 0;
          uVar9 = iVar3 - iVar4;
          if (iVar3 != iVar4) {
            do {
              uVar8 = uVar8 + 1;
              if (uVar8 == uVar9) {
                uVar8 = 0;
              }
              iVar4 = thunk_FUN_0105cdb0();
              if (iVar4 != 0) {
                uVar7 = thunk_FUN_01062e70();
                FUN_00401db0(in_stack_00000040[3],uVar7);
                goto LAB_0041f761;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar9);
          }
          FUN_00408670(0x7f7fffff);
        }
      }
LAB_0041f761:
      iVar4 = FUN_004015d0();
      if ((iVar4 != 0) &&
         (4.0 < *(float *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38))) {
        if (DAT_0075df6c == 0) {
          FUN_004972c0(*(int *)(in_stack_00000020 + 0x10));
          if ((in_stack_00000040[1] != 0) &&
             (*(uint *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x368) < 2)) {
            FUN_004f7480();
          }
          *(undefined4 *)(*(int *)(*(int *)(in_stack_00000020 + 0x10) + 0x1c) + 0x38) = 0x40800000;
        }
        iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *in_stack_00000040 * 4);
        if (*(int *)(in_stack_00000040[3] + 0x18) != iVar4) {
          thunk_FUN_0105c4d0(iVar4,1);
          *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x3c) + 8) + 0x10c) = 0x3f800000;
        }
      }
    }
    iVar4 = in_stack_00000040[1];
    if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == 0)) {
      if (_DAT_007242a8 < *(float *)(iVar4 + 0x414)) {
        FUN_0041dd00(*(undefined4 *)(iVar4 + 0x414));
      }
      if (_DAT_007242a8 < *(float *)(in_stack_00000040[1] + 0x410)) {
        FUN_0041dd00(*(undefined4 *)(in_stack_00000040[1] + 0x410));
      }
      if (_DAT_007242a4 < *(float *)(in_stack_00000040[1] + 0x418)) {
        FUN_0041dd00(*(float *)(in_stack_00000040[1] + 0x418) + 0.2);
      }
      fVar2 = ABS(*(float *)(*(int *)(in_stack_00000040[1] + 0x168) + 0x1a0));
      if (in_stack_00000024 == 0) {
        if (*(int *)(in_stack_00000040[1] + 0x170) != 0) {
          FUN_00407ec0(0,0x3f800000);
          FUN_0041dd00(fVar2 * 0.025);
        }
        FUN_0041dce0(*(undefined4 *)(in_stack_00000040[1] + 0x174));
        if (*(int *)(in_stack_00000040[1] + 0x178) != 0) {
          FUN_0041dce0(0x3f800000);
        }
      }
      iVar4 = in_stack_00000040[1];
      if (*(int *)(iVar4 + 400) != 0) {
        if ((**(int **)(SUB_0075dc74 + 0x6c) == 0) && (iVar3 = thunk_FUN_01062910(), iVar3 != 0)) {
          FUN_0041dce0(*(float *)(iVar4 + 0x194) * 0.2);
          fVar12 = *(float *)(in_stack_00000040[1] + 0x194) * 0.2;
        }
        else {
          FUN_0041dce0(*(undefined4 *)(iVar4 + 0x194));
          fVar12 = *(float *)(in_stack_00000040[1] + 0x194);
        }
        FUN_0041dd00(fVar12);
      }
      if (in_stack_00000024 == 0) {
        if (((*(int *)(in_stack_00000040[1] + 0x43c) != 0) && (2.0 < fVar2)) &&
           (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x84) == 0)) {
          FUN_0041dce0(0x3f800000);
        }
        if ((*(int *)(*(int *)(*(int *)(in_stack_00000040[1] + 0x430) + 0x8c) + 100) != 0) &&
           (10.0 < fVar2)) {
          fVar12 = (float)in_stack_00000040[10];
          in_stack_00000040[10] = (int)(in_stack_00000044 + fVar12);
          if (3.0 < in_stack_00000044 + fVar12) {
            in_stack_00000040[10] = 0;
          }
          if (1.5 < (float)in_stack_00000040[10]) {
            FUN_00407ec0(0,0x3f333333);
            FUN_0041dce0((fVar2 - 10.0) * 0.04);
          }
        }
        if ((0.0 < *(float *)(in_stack_00000040[1] + 0x45c)) &&
           (FUN_0041dd00(*(undefined4 *)(in_stack_00000040[1] + 0x45c)),
           *(int *)(in_stack_00000040[1] + 0x464) != 0)) {
          FUN_0041dce0(0x3f800000);
        }
      }
    }
    if (in_stack_00000040[1] != 0) {
      iVar4 = in_stack_00000040[2];
      *(undefined4 *)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = 0;
    }
    iVar4 = in_stack_00000040[1];
    if (iVar4 != 0) {
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
        *(undefined4 *)(*(int *)(iVar4 + 0x168) + 0x38c) = 0;
        return;
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x168) + 0x38c) = 1;
    }
  }
  return;
}

