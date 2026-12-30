// FUN_004bdc00 at 004bdc00

/* WARNING: Removing unreachable block (ram,0x004bdd65) */

void FUN_004bdc00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int *unaff_EDI;
  uint local_14;
  
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  iVar4 = *(int *)(iVar3 + 4);
  puVar11 = *(uint **)(iVar3 + 0x30);
  unaff_EDI[7] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[6] = 0;
  piVar5 = *(int **)(iVar3 + 0x30);
  *unaff_EDI = (int)piVar5;
  unaff_EDI[0x19] = 0;
  local_14 = 0;
  if (*piVar5 != 0) {
    iVar12 = 0;
    do {
      iVar6 = *(int *)(*unaff_EDI + 0x14 + iVar12);
      iVar1 = *unaff_EDI + iVar12;
      iVar7 = *(int *)(iVar3 + 8 + *(int *)(iVar1 + 0x10) * 4);
      if (iVar7 != 0) {
        if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar4 + 0x510) != 0)) {
          iVar6 = *(int *)(iVar4 + 0x500 + iVar6 * 4);
          if (iVar6 == 0) goto LAB_004bdd2b;
          *(float *)(iVar1 + 0x48) = *(float *)(iVar6 + 0x94) * 0.01;
          *(float *)(iVar1 + 0x4c) = *(float *)(iVar6 + 0x9c) * 0.01;
          if (*(float *)(iVar6 + 0x9c) == 0.0) {
            *(undefined4 *)(iVar1 + 0x50) = 0;
          }
          else {
            *(float *)(iVar1 + 0x50) = 1.0 / *(float *)(iVar6 + 0x9c);
          }
          *(float *)(iVar1 + 0x50) = *(float *)(iVar1 + 0x50) * 1.5;
          fVar8 = *(float *)(iVar6 + 0x9c) * 0.001;
        }
        else {
          iVar2 = iVar7 + iVar6 * 0x18;
          *(float *)(iVar1 + 0x48) = *(float *)(iVar7 + 0x144 + iVar6 * 0x18) * 0.01;
          *(float *)(iVar1 + 0x4c) = *(float *)(iVar2 + 0x14c) * 0.01;
          *(float *)(iVar1 + 0x50) = 1.4 / *(float *)(iVar2 + 0x14c);
          fVar8 = *(float *)(iVar2 + 0x14c) * 0.0005;
        }
        *(float *)(iVar1 + 0x54) = fVar8;
      }
LAB_004bdd2b:
      iVar6 = *(int *)(*unaff_EDI + 0x10 + iVar12);
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(uint *)(iVar1 + 0x58) = (iVar6 != 0) + 1;
      uVar9 = _rand();
      *(float *)(iVar1 + 0x6c) = (float)(uVar9 % 5 + 1);
      local_14 = local_14 + 1;
      iVar12 = iVar12 + 100;
    } while (local_14 < *(uint *)*unaff_EDI);
  }
  unaff_EDI[0x18] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  uVar9 = *puVar11;
  uVar10 = 0;
  if (uVar9 != 0) {
    puVar11 = puVar11 + 5;
    while ((puVar11[-1] != 0 || (*puVar11 == 0))) {
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 0x19;
      if (uVar9 <= uVar10) {
        return;
      }
    }
    unaff_EDI[3] = 1;
    unaff_EDI[4] = 1;
    unaff_EDI[5] = 0;
  }
  return;
}

