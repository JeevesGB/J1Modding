// FUN_004ba7e0 at 004ba7e0

/* WARNING: Removing unreachable block (ram,0x004bab0d) */
/* WARNING: Removing unreachable block (ram,0x004bab91) */

void FUN_004ba7e0(void)

{
  float fVar1;
  float fVar2;
  uint *in_EAX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint local_24;
  uint auStack_18 [6];
  
  uVar9 = 0;
  local_24 = 0;
  if ((in_EAX[0xd5] != 0) &&
     (in_EAX[0xd4] != 0 &&
      (in_EAX[0xd3] != 0 && (in_EAX[0xd2] != 0 && (in_EAX[0xd1] != 0 && in_EAX[0xd0] != 0))))) {
    *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x630) = 1;
  }
  if (in_EAX[0xd0] == 0xffffffff) {
    in_EAX[0x9d] = 0;
    in_EAX[0x9e] = 0;
    in_EAX[0x9b] = 0;
    in_EAX[0x9c] = 0x3f800000;
    in_EAX[0xa2] = 0;
    in_EAX[0xa3] = 0;
    in_EAX[0xa0] = 0;
    in_EAX[0xa1] = 0x3f800000;
    in_EAX[0xa7] = 0;
    in_EAX[0xa8] = 0;
    in_EAX[0xa5] = 0;
    in_EAX[0xa6] = 0x3f800000;
    in_EAX[0xac] = 0;
    in_EAX[0xad] = 0;
    in_EAX[0xaa] = 0;
    in_EAX[0xab] = 0x3f800000;
    in_EAX[0xb1] = 0;
    in_EAX[0xb2] = 0;
    in_EAX[0xaf] = 0;
    in_EAX[0xb0] = 0x3f800000;
    in_EAX[0xb6] = 0;
    in_EAX[0xb7] = 0;
    in_EAX[0xb4] = 0;
    in_EAX[0xb5] = 0x3f800000;
    in_EAX[0xbb] = 0;
    in_EAX[0xbc] = 0;
    in_EAX[0xb9] = 0;
    in_EAX[0xba] = 0x3f800000;
    in_EAX[0xc0] = 0;
    in_EAX[0xc1] = 0;
    in_EAX[0xbe] = 0;
    in_EAX[0xbf] = 0x3f800000;
    in_EAX[0xc5] = 0;
    in_EAX[0xc6] = 0;
    in_EAX[0xc3] = 0;
    in_EAX[0xc4] = 0x3f800000;
  }
  if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4) {
    uVar4 = *in_EAX;
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        uVar3 = 0;
        if (uVar4 != 0) {
          puVar5 = in_EAX + 0xc;
          do {
            if ((puVar5[1] == 0) && (*puVar5 == uVar6)) {
              auStack_18[uVar9] = uVar3;
              uVar9 = uVar9 + 1;
              break;
            }
            uVar3 = uVar3 + 1;
            puVar5 = puVar5 + 0x19;
          } while (uVar3 < uVar4);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar4);
      local_24 = uVar9;
      if (1 < uVar9) {
        uVar4 = _rand();
        uVar6 = _rand();
        iVar7 = uVar6 % 6 + (uVar4 % (uint)(int)*(char *)(in_EAX[2] + 0x24)) * 2;
        if (iVar7 != 0) {
          do {
            uVar6 = _rand();
            uVar6 = uVar6 % (uVar9 - 1);
            iVar7 = iVar7 + -1;
            uVar4 = auStack_18[uVar6];
            auStack_18[uVar6] = auStack_18[uVar6 + 1];
            auStack_18[uVar6 + 1] = uVar4;
          } while (iVar7 != 0);
        }
      }
    }
    iVar7 = thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
    uVar9 = (uint)ROUND(*(float *)(*(int *)(SUB_0075dc74 + 0xa8) + 0x2c + iVar7 * 0x28));
    if (uVar9 < 10) {
      iVar7 = 0xb4;
    }
    else {
      uVar4 = _rand();
      iVar7 = uVar9 + uVar4 % 0xf;
    }
    puVar5 = in_EAX + 0xd0;
    iVar8 = 6;
    do {
      if (*puVar5 != 0xffffffff) {
        fVar1 = (float)iVar7;
        if (iVar7 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        if (fVar1 < (float)in_EAX[*puVar5 * 5 + 0x9a]) {
          fVar1 = (float)in_EAX[*puVar5 * 5 + 0x9a];
          if ((DAT_0079d5c8 & 2) == 0) {
            iVar7 = (int)ROUND(fVar1);
          }
          else {
            iVar7 = (int)ROUND(fVar1);
          }
        }
      }
      puVar5 = puVar5 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar9 = 0;
    if (local_24 != 0) {
      do {
        uVar4 = auStack_18[uVar9];
        if (in_EAX[uVar4 * 0x19 + 4] != 0) {
          uVar10 = 1;
          uVar6 = _rand();
          fVar1 = (float)(int)uVar9;
          if ((int)uVar9 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar2 = (float)iVar7;
          if (iVar7 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          FUN_004b9c30(uVar4,fVar2 + fVar1 * 3.2 + (float)(uVar6 % 0x14) * 0.1,uVar10);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_24);
    }
    uVar9 = 0;
    if (local_24 != 0) {
      do {
        uVar4 = auStack_18[uVar9];
        if (in_EAX[uVar4 * 0x19 + 4] == 0) {
          uVar10 = 1;
          uVar6 = _rand();
          fVar1 = (float)(int)uVar9;
          if ((int)uVar9 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar2 = (float)iVar7;
          if (iVar7 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          FUN_004b9c30(uVar4,fVar2 + fVar1 * 3.2 + (float)(uVar6 % 0x14) * 0.1,uVar10);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_24);
    }
  }
  return;
}

