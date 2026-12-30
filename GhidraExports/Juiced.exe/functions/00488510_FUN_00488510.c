// FUN_00488510 at 00488510

void FUN_00488510(float param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = 0;
  if (*(int *)(in_EAX + 0x184) != 0) {
    if ((*(int *)(in_EAX + 400) == 0) || (*(float *)(*(int *)(in_EAX + 0x168) + 0x37c) <= 0.0)) {
      *(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x378) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x378) = 1;
    }
    if (*(int *)(in_EAX + 400) == 0) {
      *(undefined4 *)(in_EAX + 0x194) = 0;
    }
    else {
      *(undefined4 *)(in_EAX + 0x194) = 0x3f800000;
    }
  }
  fVar1 = *(float *)(in_EAX + 0x174) - param_1 * 5.0;
  *(float *)(in_EAX + 0x174) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_EAX + 0x174) = 0;
  }
  if (*(int *)(in_EAX + 0x184) != 0) {
    FUN_0048ee70(*(undefined4 *)(*(int *)(in_EAX + 0x168) + 0x37c));
  }
  if (*(float *)(*(int *)(in_EAX + 0x168) + 0x34c) != 0.0) {
    FUN_0048ece0();
  }
  if (0.0 < *(float *)(in_EAX + 0x4d8)) {
    *(float *)(in_EAX + 0x4d8) = *(float *)(in_EAX + 0x4d8) - param_1;
    fVar1 = *(float *)(in_EAX + 0x4d8);
    if (0.0 <= fVar1) {
      if (3.0 < fVar1) {
        fVar1 = 3.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(in_EAX + 0x4d8) = fVar1;
  }
  iVar2 = *(int *)(in_EAX + 0x168);
  bVar3 = false;
  uVar5 = 0;
  if (*(uint *)(iVar2 + 0x2dc) != 0) {
    do {
      if (bVar3) goto LAB_00488698;
      if (uVar5 < *(uint *)(iVar2 + 0x2dc)) {
        iVar4 = *(int *)(iVar2 + 0x2d8) + iVar6;
      }
      else {
        iVar4 = 0;
      }
      if (*(int *)(iVar4 + 0x68) == 0) {
        bVar3 = true;
      }
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x9c;
    } while (uVar5 < *(uint *)(iVar2 + 0x2dc));
    if (bVar3) {
LAB_00488698:
      fVar7 = (float10)FUN_00407c80(*(float *)(iVar2 + 0x198) * *(float *)(iVar2 + 0x198) +
                                    *(float *)(iVar2 + 0x19c) * *(float *)(iVar2 + 0x19c) +
                                    *(float *)(iVar2 + 0x1a0) * *(float *)(iVar2 + 0x1a0));
      if ((float10)20.0 < fVar7) {
        FUN_004f2cc0();
        return;
      }
    }
  }
  return;
}

