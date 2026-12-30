// FUN_004bccda at 004bccda

float10 __thiscall FUN_004bccda(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uStack_1c;
  int *piStack_14;
  int iStack_c;
  
  uStack_1c = 0;
  *(undefined4 *)(in_EAX + 0x30) = 0;
  iVar10 = DAT_00727c20;
  if ((**(int **)(param_1 + 0x6c) != 2) || ((*(int **)(param_1 + 0x6c))[1] == 9)) {
    return (float10)0.0;
  }
  if ((*(int *)(*(int *)(DAT_00727c20 + 4) + 0x614) == 0) &&
     (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x618) == 0)) {
    return (float10)0.0;
  }
  iVar5 = FUN_004a6420();
  iVar6 = FUN_004a6420();
  iVar6 = iVar6 + 0x1c + *(char *)(iVar6 + 0x55) * 0x38;
  cVar2 = *(char *)(iVar6 + 0x16);
  if (*(int *)(iVar6 + 4) == 5) {
    iVar7 = FUN_004a55b0();
  }
  else {
    iVar7 = FUN_004a4ed0(0);
  }
  if ((iVar7 == -1) || (param_3 != 0)) {
    iVar7 = *(char *)(iVar6 + 0x16) + -1;
  }
  if (*(char *)(iVar5 + 5) == '\0') {
    piStack_14 = (int *)(iVar10 + 0xc);
    iStack_c = 8;
    do {
      iVar3 = *piStack_14;
      if (*(char *)(iVar5 + 3) == '\0') {
        if (*(int *)(iVar6 + 4) == 2) {
          uVar8 = FUN_00420330();
          iVar11 = FUN_004bba40(uVar8);
          iVar10 = DAT_00727c20;
        }
        else if (*(int *)(iVar6 + 4) == 5) {
          iVar11 = FUN_004bb680();
          iVar10 = DAT_00727c20;
        }
        else {
          iVar11 = FUN_004bb460(iVar3,cVar2 + -1,0);
        }
      }
      else {
        fVar1 = 0.0;
        if (iVar7 == 0) {
          fVar1 = (float)((*(char *)(iVar5 + 0xc) + 1) * 0x14);
        }
        else if (iVar7 == 1) {
          fVar1 = -30.0;
        }
        iVar11 = (int)ROUND(fVar1 * *(float *)(iVar3 + 0x24));
      }
      iVar11 = uStack_1c + iVar11;
      if (*(int *)(*(int *)(iVar10 + 4) + 0x618) == 0) {
        iVar9 = FUN_004bb8e0(0);
        iVar11 = iVar11 + iVar9;
      }
      piStack_14 = piStack_14 + 1;
      uStack_1c = iVar11 + (int)ROUND(*(float *)(iVar3 + 0x330) * *(float *)(iVar3 + 0x10) * -0.3);
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
    piVar4 = *(int **)(iVar10 + 0x6c);
    iVar6 = *(int *)(iVar10 + 0x24);
    if ((*piVar4 != 0) && (piVar4[6] == 0)) {
      iVar5 = FUN_004a4ed0(piVar4[2]);
      iVar7 = FUN_004a4ed0(0);
      if (iVar7 < iVar5) {
        fVar1 = *(float *)(*(int *)(iVar10 + 4) + 0x62c);
        if (fVar1 <= 7.5) {
          if (fVar1 <= 3.0) {
            fVar1 = 10.0;
          }
          else {
            fVar1 = 25.0;
          }
        }
        else {
          fVar1 = 50.0;
        }
        if (*(int *)(iVar6 + 0x70) < 0x2bd) {
          if (400 < *(int *)(iVar6 + 0x70)) {
            fVar1 = fVar1 * 0.8;
          }
        }
        else {
          fVar1 = fVar1 * 0.6;
        }
        fVar1 = fVar1 * *(float *)(iVar6 + 0x1c);
      }
      else {
        fVar1 = *(float *)(*(int *)(iVar10 + 4) + 0x62c);
        if (fVar1 <= 7.5) {
          if (fVar1 <= 3.0) {
            fVar1 = -20.0;
          }
          else {
            fVar1 = 5.0;
          }
        }
        else {
          fVar1 = 10.0;
        }
        if (*(int *)(iVar6 + 0x70) < 0x2bd) {
          if (400 < *(int *)(iVar6 + 0x70)) {
            fVar1 = fVar1 * 0.8;
          }
        }
        else {
          fVar1 = fVar1 * 0.6;
        }
        fVar1 = fVar1 * *(float *)(iVar6 + 0x1c);
      }
      uStack_1c = uStack_1c + (int)ROUND(fVar1);
    }
    if ((param_3 != 0) || (param_4 != 0)) {
      iVar10 = FUN_004bb310(*(undefined4 *)(iVar10 + 0x1c),0);
      iVar6 = FUN_004bb230(0);
      uStack_1c = uStack_1c + iVar10 + iVar6;
    }
    if (10.0 < (float)(int)((uStack_1c ^ (int)uStack_1c >> 0x1f) - ((int)uStack_1c >> 0x1f))) {
      uStack_1c = ((int)uStack_1c / 5) * 5;
    }
    *(float *)(param_2 + 0x30) = (float)(int)uStack_1c;
    return (float10)(int)uStack_1c;
  }
  return (float10)*(float *)(param_2 + 0x30);
}

