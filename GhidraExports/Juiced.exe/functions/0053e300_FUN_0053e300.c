// FUN_0053e300 at 0053e300

void FUN_0053e300(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_ESI;
  uint local_10;
  int local_8;
  int local_4;
  
  *(undefined4 *)(unaff_ESI + 0x874) = 0x7f7fffff;
  *(undefined4 *)(unaff_ESI + 0x878) = 0x7f7fffff;
  uVar10 = 0;
  *(undefined4 *)(unaff_ESI + 0x87c) = 0xff7fffff;
  *(undefined4 *)(unaff_ESI + 0x880) = 0xff7fffff;
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    pfVar8 = *(float **)(unaff_ESI + 0x14);
    do {
      if (*(float *)(unaff_ESI + 0x874) <= *pfVar8) {
        if (*(float *)(unaff_ESI + 0x87c) < *pfVar8) {
          *(float *)(unaff_ESI + 0x87c) = *pfVar8;
        }
      }
      else {
        *(float *)(unaff_ESI + 0x874) = *pfVar8;
      }
      if (*(float *)(unaff_ESI + 0x878) <= pfVar8[2]) {
        if (*(float *)(unaff_ESI + 0x880) < pfVar8[2]) {
          *(float *)(unaff_ESI + 0x880) = pfVar8[2];
        }
      }
      else {
        *(float *)(unaff_ESI + 0x878) = pfVar8[2];
      }
      uVar10 = uVar10 + 1;
      pfVar8 = pfVar8 + 4;
    } while (uVar10 < *(uint *)(unaff_ESI + 0x10));
  }
  iVar11 = 0x10;
  do {
    iVar11 = iVar11 + -1;
    iVar9 = 0x10;
    do {
      iVar9 = iVar9 + -1;
      iVar1 = iVar11 * 0x10 + iVar9;
      if (iVar9 == 0) {
        *(undefined1 *)(unaff_ESI + 0x74 + iVar1 * 8) = 0;
        *(undefined1 *)(unaff_ESI + 0x76 + iVar1 * 8) = 1;
      }
      else if (iVar9 == 0xf) {
        *(undefined1 *)(unaff_ESI + 0x74 + iVar1 * 8) = 0xe;
        *(undefined1 *)(unaff_ESI + 0x76 + iVar1 * 8) = 0xf;
      }
      else {
        *(char *)(unaff_ESI + 0x74 + iVar1 * 8) = (char)iVar9 + -1;
        *(char *)(unaff_ESI + 0x76 + iVar1 * 8) = (char)iVar9 + '\x01';
      }
      if (iVar11 == 0) {
        *(undefined1 *)(unaff_ESI + 0x75 + iVar1 * 8) = 0;
        *(undefined1 *)(unaff_ESI + 0x77 + iVar1 * 8) = 1;
      }
      else if (iVar11 == 0xf) {
        *(undefined1 *)(unaff_ESI + 0x75 + iVar1 * 8) = 0xe;
        *(undefined1 *)(unaff_ESI + 0x77 + iVar1 * 8) = 0xf;
      }
      else {
        *(char *)(unaff_ESI + 0x75 + iVar1 * 8) = (char)iVar11 + -1;
        *(char *)(unaff_ESI + 0x77 + iVar1 * 8) = (char)iVar11 + '\x01';
      }
    } while (iVar9 != 0);
  } while (iVar11 != 0);
  puVar4 = (undefined4 *)(unaff_ESI + 0x878);
  iVar11 = 0x100;
  do {
    puVar4 = puVar4 + -2;
    iVar11 = iVar11 + -1;
    *puVar4 = 0;
  } while (iVar11 != 0);
  local_10 = 0;
  if (*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x44) + local_10 * 4) + 0x68) = 0;
      FUN_0053e210();
      iVar11 = *(int *)(*(int *)(unaff_ESI + 0x44) + local_10 * 4);
      if (*(int *)(iVar11 + 0x74) == 0) {
        piVar2 = *(int **)(unaff_ESI + 0x68);
        if (piVar2 == *(int **)(unaff_ESI + 0x70)) {
          local_8 = 1;
          local_4 = (int)piVar2 - *(int *)(unaff_ESI + 100) >> 2;
          piVar5 = &local_8;
          if (local_4 != 0) {
            piVar5 = &local_4;
          }
          iVar9 = *piVar5 + local_4;
          if (iVar9 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_004eea60(iVar9 * 4);
          }
          piVar3 = *(int **)(unaff_ESI + 100);
          piVar7 = piVar5;
          if (piVar2 != piVar3) {
            pvVar6 = _memmove(piVar5,piVar3,(int)piVar2 - (int)piVar3);
            piVar7 = (int *)((int)pvVar6 + ((int)piVar2 - (int)piVar3));
          }
          *piVar7 = iVar11;
          if (*(int *)(unaff_ESI + 100) != 0) {
            FUN_0059ade0();
          }
          *(int **)(unaff_ESI + 100) = piVar5;
          *(int **)(unaff_ESI + 0x68) = piVar7 + 1;
          *(int **)(unaff_ESI + 0x70) = piVar5 + iVar9;
        }
        else {
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar11;
          }
          *(int *)(unaff_ESI + 0x68) = *(int *)(unaff_ESI + 0x68) + 4;
        }
        FUN_0053e8c0();
        *(undefined4 *)(iVar11 + 0x74) = 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (uint)(*(int *)(unaff_ESI + 0x48) - *(int *)(unaff_ESI + 0x44) >> 2));
  }
  local_10 = 0;
  if (*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 0x54) + local_10 * 4) + 0x68) = 0;
      FUN_0053e210();
      iVar11 = *(int *)(*(int *)(unaff_ESI + 0x54) + local_10 * 4);
      if (*(int *)(iVar11 + 0x74) == 0) {
        piVar2 = *(int **)(unaff_ESI + 0x68);
        if (piVar2 == *(int **)(unaff_ESI + 0x70)) {
          local_4 = 1;
          local_8 = (int)piVar2 - *(int *)(unaff_ESI + 100) >> 2;
          piVar5 = &local_4;
          if (local_8 != 0) {
            piVar5 = &local_8;
          }
          iVar9 = *piVar5 + local_8;
          if (iVar9 == 0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_004eea60(iVar9 * 4);
          }
          piVar3 = *(int **)(unaff_ESI + 100);
          piVar7 = piVar5;
          if (piVar2 != piVar3) {
            pvVar6 = _memmove(piVar5,piVar3,(int)piVar2 - (int)piVar3);
            piVar7 = (int *)((int)pvVar6 + ((int)piVar2 - (int)piVar3));
          }
          *piVar7 = iVar11;
          if (*(int *)(unaff_ESI + 100) != 0) {
            FUN_0059ade0();
          }
          *(int **)(unaff_ESI + 100) = piVar5;
          *(int **)(unaff_ESI + 0x68) = piVar7 + 1;
          *(int **)(unaff_ESI + 0x70) = piVar5 + iVar9;
        }
        else {
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar11;
          }
          *(int *)(unaff_ESI + 0x68) = *(int *)(unaff_ESI + 0x68) + 4;
        }
        FUN_0053e8c0();
        *(undefined4 *)(iVar11 + 0x74) = 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (uint)(*(int *)(unaff_ESI + 0x58) - *(int *)(unaff_ESI + 0x54) >> 2));
  }
  *(undefined4 *)(unaff_ESI + 0x910) = 1;
  return;
}

