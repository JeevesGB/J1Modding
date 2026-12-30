// FUN_0048dfe0 at 0048dfe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048dfe0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  int *unaff_EDI;
  
  iVar5 = SUB_0075dc74;
  cVar3 = (char)unaff_EDI[4];
  if (cVar3 != -1) {
    piVar4 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x30);
    if ((int)cVar3 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x34) - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
    iVar7 = unaff_EDI[0x21];
    *(float *)(unaff_ESI + 0x168) = _DAT_00724478 + fVar1;
    *(int *)(unaff_ESI + 0x16c) = iVar7;
  }
  cVar3 = *(char *)((int)unaff_EDI + 0x11);
  if (cVar3 == -1) {
    if (*(int *)(*unaff_EDI + 0x14) != 0) {
      *(undefined4 *)(unaff_ESI + 0x164) = 0x3f8147ae;
    }
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x58) + 0x48);
    if ((int)cVar3 < *(int *)(*(int *)(iVar5 + 0x58) + 0x4c) - (int)piVar4 >> 2) {
      *(undefined4 *)(unaff_ESI + 0x164) = *(undefined4 *)(piVar4[cVar3] + 0x1c);
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x164) = *(undefined4 *)(*piVar4 + 0x1c);
    }
  }
  cVar3 = *(char *)((int)unaff_EDI + 0x13);
  if (cVar3 == -1) {
    fVar1 = 1.0;
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x58) + 0x78);
    if ((int)cVar3 < *(int *)(*(int *)(iVar5 + 0x58) + 0x7c) - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
  }
  uVar6 = 0;
  if (*(int *)(unaff_ESI + 0x140) - *(int *)(unaff_ESI + 0x13c) >> 2 != 0) {
    do {
      if (uVar6 < (uint)(*(int *)(unaff_ESI + 0x140) - *(int *)(unaff_ESI + 0x13c) >> 2)) {
        iVar7 = *(int *)(*(int *)(unaff_ESI + 0x13c) + uVar6 * 4);
      }
      else {
        iVar7 = 0;
      }
      uVar6 = uVar6 + 1;
      fVar2 = fVar1 * *(float *)(iVar7 + 0x20);
      *(float *)(iVar7 + 0x20) = fVar2;
      unaff_EDI[0x20] = (int)fVar2;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x140) - *(int *)(unaff_ESI + 0x13c) >> 2));
  }
  cVar3 = *(char *)((int)unaff_EDI + 0xe);
  if (cVar3 != -1) {
    piVar4 = (int *)**(int **)(iVar5 + 0x58);
    if ((int)cVar3 < (*(int **)(iVar5 + 0x58))[1] - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
    uVar6 = 0;
    if (*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2 != 0) {
      do {
        if (uVar6 < (uint)(*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2)) {
          iVar7 = *(int *)(*(int *)(unaff_ESI + 0xf4) + uVar6 * 4);
        }
        else {
          iVar7 = 0;
        }
        if (*(int *)(iVar7 + 0x38) == 2) {
          fVar2 = fVar1 * *(float *)(iVar7 + 0x3c);
          *(float *)(iVar7 + 0x3c) = fVar2;
          fVar2 = SQRT(fVar2 * *(float *)(iVar7 + 0x44)) * *(float *)(iVar7 + 0x40);
          *(float *)(iVar7 + 0x48) = fVar2 + fVar2;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2));
    }
  }
  cVar3 = *(char *)((int)unaff_EDI + 0xf);
  if (cVar3 != -1) {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x58) + 0x18);
    if ((int)cVar3 < *(int *)(*(int *)(iVar5 + 0x58) + 0x1c) - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
    *(float *)(unaff_ESI + 0x124) = fVar1 * *(float *)(unaff_ESI + 0x124);
  }
  cVar3 = (char)unaff_EDI[5];
  if (cVar3 != -1) {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x58) + 0x90);
    if ((int)cVar3 < *(int *)(*(int *)(iVar5 + 0x58) + 0x94) - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
    uVar6 = 0;
    if (*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2 != 0) {
      do {
        if (uVar6 < (uint)(*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2)) {
          iVar7 = *(int *)(*(int *)(unaff_ESI + 0xf4) + uVar6 * 4);
        }
        else {
          iVar7 = 0;
        }
        if (*(int *)(iVar7 + 0x38) == 2) {
          fVar2 = fVar1 * *(float *)(iVar7 + 0x54);
          *(float *)(iVar7 + 0x54) = fVar2;
          fVar2 = fVar2 * *(float *)(iVar7 + 0x50);
          if (fVar2 == 0.0) {
            fVar2 = 0.0;
          }
          else {
            fVar2 = (*(float *)(iVar7 + 0x58) * *(float *)(iVar7 + 0x4c)) / fVar2;
          }
          *(float *)(iVar7 + 0x70) = fVar2;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0xf8) - *(int *)(unaff_ESI + 0xf4) >> 2));
    }
  }
  cVar3 = *(char *)((int)unaff_EDI + 0x16);
  if (cVar3 != -1) {
    piVar4 = *(int **)(*(int *)(iVar5 + 0x58) + 0xc0);
    if ((int)cVar3 < *(int *)(*(int *)(iVar5 + 0x58) + 0xc4) - (int)piVar4 >> 2) {
      fVar1 = *(float *)(piVar4[cVar3] + 0x1c);
    }
    else {
      fVar1 = *(float *)(*piVar4 + 0x1c);
    }
    *(float *)(unaff_ESI + 0x124) = fVar1 * *(float *)(unaff_ESI + 0x124);
  }
  uVar6 = 0;
  *(float *)(unaff_ESI + 0x124) = (float)unaff_EDI[0x18] * *(float *)(unaff_ESI + 0x124);
  fVar1 = (((float)unaff_EDI[0x17] - 0.5) + ((float)unaff_EDI[0x17] - 0.5)) * _DAT_00724474;
  if (*(int *)(unaff_ESI + 0x130) - *(int *)(unaff_ESI + 300) >> 2 != 0) {
    do {
      if (uVar6 < (uint)(*(int *)(unaff_ESI + 0x130) - *(int *)(unaff_ESI + 300) >> 2)) {
        fVar2 = *(float *)(*(int *)(unaff_ESI + 300) + uVar6 * 4);
      }
      else {
        fVar2 = 0.0;
      }
      if (uVar6 < (uint)(*(int *)(unaff_ESI + 0x130) - *(int *)(unaff_ESI + 300) >> 2)) {
        *(float *)(*(int *)(unaff_ESI + 300) + uVar6 * 4) = (fVar1 + 1.0) * fVar2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(unaff_ESI + 0x130) - *(int *)(unaff_ESI + 300) >> 2));
  }
  if ('\0' < *(char *)((int)unaff_EDI + 7)) {
    FUN_004ef000(0);
  }
  if ('\0' < (char)unaff_EDI[1]) {
    FUN_004ef000(0);
  }
  return;
}

