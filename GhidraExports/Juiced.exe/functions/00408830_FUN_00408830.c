// FUN_00408830 at 00408830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408830(float param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  int iVar4;
  bool bVar5;
  
  if (*unaff_ESI == 0) {
    return;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) != 0) {
    param_1 = 0.0;
  }
  DAT_0079d864 = DAT_0079d864 + 1;
  FUN_005c9ebf(DAT_0079d864 - (int)ROUND((float)unaff_ESI[3] * -10000.0));
  _rand();
  unaff_ESI[3] = (int)(param_1 + (float)unaff_ESI[3]);
  if ((float)unaff_ESI[10] < 1.0) {
    fVar1 = _DAT_00724260 * param_1 + (float)unaff_ESI[10];
    unaff_ESI[10] = (int)fVar1;
    if (fVar1 < 1.0) {
      (**(code **)(*(int *)unaff_ESI[9] + 8))(fVar1);
    }
    else {
      (**(code **)(*(int *)unaff_ESI[9] + 0xc))();
    }
  }
  if ((float)unaff_ESI[3] <= (float)unaff_ESI[4]) goto LAB_00408a45;
  if (unaff_ESI[7] == 0) {
    unaff_ESI[7] = 1;
    if ((float)unaff_ESI[10] < 1.0) {
      (**(code **)(*(int *)unaff_ESI[9] + 0xc))();
    }
    (**(code **)(*(int *)unaff_ESI[9] + 4))();
    unaff_ESI[10] = 0;
    if (unaff_ESI[8] == 0) {
      unaff_ESI[0xc] = 0;
      goto LAB_00408a45;
    }
    unaff_ESI[0xb] = (int)(DAT_00716914 - 0.1);
  }
  else {
    do {
      uVar2 = _rand();
      iVar4 = *(int *)(&DAT_00710648 + (uVar2 % 0x12) * 4);
      if (iVar4 != *(int *)(unaff_ESI[1] + 0x18)) break;
    } while (iVar4 != 0xb);
    iVar3 = *(int *)(SUB_0075dc74 + 0x9c);
    if ((*(char *)(iVar3 + 0x816) == '\x04') &&
       ((((iVar4 == 0xd || (iVar4 == 3)) || (iVar4 == 4)) || ((iVar4 == 5 || (iVar4 == 6)))))) {
      iVar4 = 0xc;
    }
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x828) != 0)) && (*(int *)(iVar3 + 0x7c) != 0)) {
      iVar4 = 6;
    }
    thunk_FUN_0105c4d0(iVar4,1);
    if (iVar4 == 5) {
      iVar3 = *(int *)(unaff_ESI[1] + 8);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x444) != 0)) {
        *(undefined4 *)(unaff_ESI[1] + 0xf4) = 0x3f800000;
      }
    }
    unaff_ESI[3] = 0;
    iVar3 = _rand();
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * 0.00015259255 + 3.0;
    unaff_ESI[4] = (int)fVar1;
    if (iVar4 == 0xd) {
      if (3.0 < fVar1) {
        unaff_ESI[4] = 0x40400000;
        unaff_ESI[7] = 0;
        unaff_ESI[8] = 0;
        goto LAB_00408a3c;
      }
    }
    else if (iVar4 == 0xb) {
      unaff_ESI[4] = 0x461c3c00;
    }
    unaff_ESI[7] = 0;
    unaff_ESI[8] = 0;
  }
LAB_00408a3c:
  unaff_ESI[0xc] = (int)DAT_00716914;
LAB_00408a45:
  if ((float)unaff_ESI[0xc] != (float)unaff_ESI[0xb]) {
    unaff_ESI[0xb] =
         (int)((float)unaff_ESI[0xb] -
              ((float)unaff_ESI[0xb] - (float)unaff_ESI[0xc]) * _DAT_00710690);
    fVar1 = (float)unaff_ESI[0xb];
    if (0.0 <= fVar1) {
      if (DAT_00716914 < fVar1) {
        fVar1 = DAT_00716914;
      }
    }
    else {
      fVar1 = 0.0;
    }
    bVar5 = DAT_0075e840 != 0;
    unaff_ESI[0xb] = (int)fVar1;
    if (bVar5) {
      (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0x34))(1,unaff_ESI[0xb]);
    }
  }
  return;
}

