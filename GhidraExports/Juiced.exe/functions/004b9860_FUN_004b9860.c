// FUN_004b9860 at 004b9860

void FUN_004b9860(void)

{
  char cVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *unaff_ESI;
  uint uVar9;
  uint local_c;
  uint uStack_4;
  
  iVar8 = *(int *)(SUB_0075dc74 + 0x80);
  local_c = 0;
  iVar4 = FUN_004a6420();
  cVar1 = *(char *)(iVar4 + 0x55);
  iVar8 = *(int *)(iVar8 + 4);
  if ((((int)*unaff_ESI < 2) || (*(int *)(iVar8 + 0x614) != 0)) || (*(int *)(iVar8 + 0x618) != 0)) {
    return;
  }
  uVar9 = 0;
  if (*unaff_ESI != 0) {
    puVar5 = unaff_ESI + 0xc;
    do {
      if (puVar5[-7] == 0) {
        cVar2 = *(char *)(iVar4 + cVar1 * 0x38 + 0x40);
        if (cVar2 < '\x02') {
          fVar3 = 6.0;
        }
        else if (cVar2 < '\x04') {
          fVar3 = 10.0;
        }
        else if (cVar2 < '\x06') {
          fVar3 = 12.0;
        }
        else if (cVar2 < '\b') {
          fVar3 = 15.0;
        }
        else if (cVar2 < '\v') {
          fVar3 = 20.0;
        }
        else {
          if ('\x19' < cVar2) goto LAB_004b992a;
          fVar3 = 30.0;
        }
        unaff_ESI[puVar5[-8] * 5 + 0x9b] = (uint)(fVar3 - *(float *)(&DAT_00717d1c + *puVar5 * 4));
      }
LAB_004b992a:
      uVar9 = uVar9 + 1;
      puVar5 = puVar5 + 0x19;
    } while (uVar9 < *unaff_ESI);
  }
  uStack_4 = 0;
  if (*unaff_ESI != 0) {
    puVar5 = unaff_ESI + 5;
    do {
      uVar9 = puVar5[-1];
      if (*puVar5 == 0) {
        iVar8 = uVar9 * 5 + 0x9b;
        iVar4 = 0;
        uVar6 = 0;
        do {
          if ((float)unaff_ESI[iVar8] / (float)unaff_ESI[uVar9 * 5 + 0x9c] <=
              *(float *)((int)&DAT_00717d40 + uVar6)) {
            unaff_ESI[iVar8] = (uint)(float)(int)(&DAT_00717d38)[iVar4 * 3];
            unaff_ESI[uVar9 * 5 + 0x9c] = (uint)(float)(int)(&DAT_00717d3c)[iVar4 * 3];
            break;
          }
          uVar6 = uVar6 + 0xc;
          iVar4 = iVar4 + 1;
        } while (uVar6 < 0x18c);
      }
      uStack_4 = uStack_4 + 1;
      puVar5 = puVar5 + 0x19;
    } while (uStack_4 < *unaff_ESI);
  }
  uVar9 = 0;
  do {
    fVar3 = 0.0;
    uVar6 = 0;
    if (3 < (int)*unaff_ESI) {
      iVar8 = (*unaff_ESI - 4 >> 2) + 1;
      puVar5 = unaff_ESI + 5;
      uVar6 = iVar8 * 4;
      do {
        if (*puVar5 == 0) {
          fVar3 = (float)unaff_ESI[puVar5[-1] * 5 + 0x9c] /
                  ((float)unaff_ESI[puVar5[-1] * 5 + 0x9b] + (float)unaff_ESI[puVar5[-1] * 5 + 0x9c]
                  ) + fVar3;
        }
        if (puVar5[0x19] == 0) {
          fVar3 = (float)unaff_ESI[puVar5[0x18] * 5 + 0x9c] /
                  ((float)unaff_ESI[puVar5[0x18] * 5 + 0x9b] +
                  (float)unaff_ESI[puVar5[0x18] * 5 + 0x9c]) + fVar3;
        }
        if (puVar5[0x32] == 0) {
          fVar3 = (float)unaff_ESI[puVar5[0x31] * 5 + 0x9c] /
                  ((float)unaff_ESI[puVar5[0x31] * 5 + 0x9b] +
                  (float)unaff_ESI[puVar5[0x31] * 5 + 0x9c]) + fVar3;
        }
        if (puVar5[0x4b] == 0) {
          fVar3 = (float)unaff_ESI[puVar5[0x4a] * 5 + 0x9c] /
                  ((float)unaff_ESI[puVar5[0x4a] * 5 + 0x9b] +
                  (float)unaff_ESI[puVar5[0x4a] * 5 + 0x9c]) + fVar3;
        }
        puVar5 = puVar5 + 100;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (uVar6 < *unaff_ESI) {
      puVar5 = unaff_ESI + uVar6 * 0x19 + 5;
      iVar8 = *unaff_ESI - uVar6;
      do {
        if (*puVar5 == 0) {
          fVar3 = (float)unaff_ESI[puVar5[-1] * 5 + 0x9c] /
                  ((float)unaff_ESI[puVar5[-1] * 5 + 0x9b] + (float)unaff_ESI[puVar5[-1] * 5 + 0x9c]
                  ) + fVar3;
        }
        puVar5 = puVar5 + 0x19;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (1.05 <= fVar3) {
      return;
    }
    if (999 < local_c) {
      return;
    }
    local_c = local_c + 1;
    do {
      uVar9 = (uVar9 + 1) % *unaff_ESI;
    } while (unaff_ESI[uVar9 * 0x19 + 5] != 0);
    uVar6 = unaff_ESI[uVar9 * 0x19 + 4];
    iVar8 = uVar6 * 5 + 0x9b;
    iVar4 = 0;
    uVar7 = 0;
    do {
      if (((float)unaff_ESI[iVar8] / (float)unaff_ESI[uVar6 * 5 + 0x9c] <=
           *(float *)((int)&DAT_00717d40 + uVar7)) && (uVar7 != 0)) {
        unaff_ESI[iVar8] = (uint)(float)*(int *)(iVar4 * 0xc + 0x717d2c);
        unaff_ESI[uVar6 * 5 + 0x9c] = (uint)(float)*(int *)(iVar4 * 0xc + 0x717d30);
        break;
      }
      uVar7 = uVar7 + 0xc;
      iVar4 = iVar4 + 1;
    } while (uVar7 < 0x18c);
  } while( true );
}

