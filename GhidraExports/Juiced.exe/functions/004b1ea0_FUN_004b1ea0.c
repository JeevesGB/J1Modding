// FUN_004b1ea0 at 004b1ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004b1ea0(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_ESI;
  int iVar7;
  
  iVar2 = unaff_ESI[1];
  iVar7 = -1;
  if (unaff_ESI[3] != 0) {
    return -1;
  }
  iVar3 = *(int *)(*unaff_ESI + 0x4c);
  iVar4 = unaff_ESI[4];
  if ((iVar4 != iVar3) && ((float)unaff_ESI[0xd] < 0.0)) {
    unaff_ESI[4] = iVar3;
    if (unaff_ESI[0xe] == 0) {
      if (iVar3 == 1) {
        uVar5 = _rand();
        if ((uVar5 & 1) == 0) {
          iVar7 = 0x12;
        }
        else {
          iVar7 = (iVar4 < unaff_ESI[4]) + 0x21;
        }
      }
      else if (iVar3 == 2) {
        iVar7 = 0x11;
      }
      else {
        iVar7 = 0x13;
      }
      thunk_FUN_0105f8e0();
      unaff_ESI[0xd] = DAT_00717a0c;
    }
    unaff_ESI[0xe] = 0;
  }
  iVar3 = *(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x494);
  if (*(int *)(iVar3 + 0xfc) != 0) {
    iVar3 = *(int *)(iVar3 + 0x104);
    iVar4 = **(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
    if ((iVar3 != unaff_ESI[1]) && ((float)unaff_ESI[0xd] < 0.0)) {
      thunk_FUN_0105f8e0();
      if ((unaff_ESI[1] == -1) || ((iVar3 == 1 || (iVar3 < unaff_ESI[1])))) {
        switch(iVar3) {
        case 1:
          iVar7 = 0;
          break;
        case 2:
          iVar7 = 3;
          break;
        case 3:
          iVar7 = 5;
          break;
        case 4:
          iVar7 = 7;
          break;
        case 5:
          iVar7 = 9;
          break;
        default:
          iVar7 = 1;
        }
        if ((((param_2 != 0) && (unaff_ESI[0xb] != 0)) && (iVar6 = thunk_FUN_01061f00(), iVar6 != 0)
            ) && (*(int *)(iVar6 + 8) == *(int *)(param_2 + 0x2c))) {
          iVar7 = 0x20;
          unaff_ESI[0xb] = 0;
          goto LAB_004b207b;
        }
        if (iVar7 == 0x20) goto LAB_004b207b;
      }
      else {
        switch(iVar3) {
        case 1:
          iVar7 = 0;
          break;
        case 2:
          iVar7 = 2;
          break;
        case 3:
          iVar7 = 4;
          break;
        case 4:
          iVar7 = 6;
          break;
        case 5:
          iVar7 = 8;
          break;
        default:
          iVar7 = 1;
        }
      }
      iVar6 = DAT_00717a0c;
      if (iVar3 == iVar4) {
        iVar7 = 1;
      }
      unaff_ESI[1] = iVar3;
      unaff_ESI[0xb] = 1;
      unaff_ESI[0xd] = iVar6;
    }
  }
LAB_004b207b:
  iVar3 = *unaff_ESI;
  iVar4 = *(int *)(*(int *)(iVar3 + 0x2c) + 0x494);
  iVar6 = *(int *)(iVar4 + 0xfc);
  if ((iVar6 != unaff_ESI[2]) && ((float)unaff_ESI[0xd] < 0.0)) {
    if (1 < iVar6) {
      if (*(int *)(iVar4 + 0x118) == 0) {
        iVar7 = 0x16;
      }
      else {
        iVar7 = 0x18 - (uint)(*(int *)(iVar4 + 0x104) != 1);
        unaff_ESI[3] = 1;
      }
    }
    iVar4 = DAT_00717a0c;
    unaff_ESI[2] = iVar6;
    unaff_ESI[1] = iVar2;
    unaff_ESI[0xd] = iVar4;
  }
  fVar1 = (float)unaff_ESI[6];
  unaff_ESI[6] = (int)(fVar1 - param_1);
  if (((*(int *)(*(int *)(iVar3 + 0x2c) + 400) != 0) && (fVar1 - param_1 < 0.0)) &&
     ((float)unaff_ESI[0xd] < 0.0)) {
    unaff_ESI[6] = DAT_00717a10;
    iVar4 = DAT_00717a0c;
    iVar7 = 0xf;
    unaff_ESI[1] = iVar2;
    unaff_ESI[0xd] = iVar4;
  }
  if ((((unaff_ESI[5] == 0) && ((float)unaff_ESI[0xd] < 0.0)) &&
      (*(int *)(*(int *)(iVar3 + 0x2c) + 0x184) != 0)) &&
     (*(float *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x168) + 0x37c) == 0.0)) {
    unaff_ESI[5] = 1;
    iVar7 = 0x10;
  }
  fVar1 = (float)unaff_ESI[7];
  unaff_ESI[7] = (int)(fVar1 - param_1);
  if (((*(int *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x494) + 0xa0) != 0) && (fVar1 - param_1 < 0.0))
     && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    iVar2 = DAT_00717a0c;
    unaff_ESI[7] = DAT_00717a14;
    unaff_ESI[0xd] = iVar2;
    iVar7 = 10;
    thunk_FUN_01068f90(1);
  }
  fVar1 = (float)unaff_ESI[8];
  unaff_ESI[8] = (int)(fVar1 - param_1);
  if (((0.5 < *(float *)(*(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x494) + 0xe0)) &&
      (fVar1 - param_1 < 0.0)) && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    iVar2 = DAT_00717a0c;
    iVar7 = 0x1e;
    unaff_ESI[8] = DAT_00717a14;
    unaff_ESI[0xd] = iVar2;
  }
  fVar1 = (float)unaff_ESI[9];
  unaff_ESI[9] = (int)(fVar1 - param_1);
  if ((((_DAT_00717a18 < *(float *)(*(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x494) + 0xe4)) ||
       (1.9 < *(float *)(*unaff_ESI + 0x54))) && (fVar1 - param_1 < 0.0)) &&
     ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    iVar2 = DAT_00717a0c;
    iVar7 = 0x1d;
    unaff_ESI[9] = DAT_00717a14;
    unaff_ESI[0xd] = iVar2;
  }
  if ((*(int *)(*unaff_ESI + 0x34) == 1) && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    unaff_ESI[0xd] = DAT_00717a0c;
    iVar7 = 0x19;
    *(undefined4 *)(*unaff_ESI + 0x34) = 0;
  }
  if ((*(int *)(*unaff_ESI + 0x34) == 2) && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    unaff_ESI[0xd] = DAT_00717a0c;
    iVar7 = 0x1a;
    *(undefined4 *)(*unaff_ESI + 0x34) = 0;
  }
  if ((*(int *)(*unaff_ESI + 0x38) == 1) && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    unaff_ESI[0xd] = DAT_00717a0c;
    iVar7 = 0xe;
    *(undefined4 *)(*unaff_ESI + 0x38) = 0;
  }
  if ((*(int *)(*unaff_ESI + 0x38) == 2) && ((float)unaff_ESI[0xd] < 0.0)) {
    thunk_FUN_0105f8e0();
    unaff_ESI[0xd] = DAT_00717a0c;
    iVar7 = 0xc;
    *(undefined4 *)(*unaff_ESI + 0x38) = 0;
  }
  fVar1 = (float)unaff_ESI[10];
  unaff_ESI[10] = (int)(fVar1 - param_1);
  iVar2 = DAT_00717a0c;
  if ((((param_2 != 0) && (fVar1 - param_1 < 0.0)) && ((float)unaff_ESI[0xd] < 0.0)) &&
     (*(int *)(*(int *)(*(int *)(param_2 + 0x2c) + 0x494) + 0xa0) != 0)) {
    iVar7 = 0x1f;
    unaff_ESI[10] = DAT_00717a14;
    unaff_ESI[0xd] = iVar2;
  }
  if ((unaff_ESI[0xc] == 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)(*unaff_ESI + 0x2c) + 0x430) + 0x8c) + 100) != 0)) {
    iVar7 = 0xd;
    unaff_ESI[0xd] = DAT_00717a0c;
    unaff_ESI[0xc] = 1;
  }
  unaff_ESI[0xd] = (int)((float)unaff_ESI[0xd] - param_1);
  return iVar7;
}

