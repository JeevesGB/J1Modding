// FUN_00511c60 at 00511c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511c60(void)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  int unaff_ESI;
  int *piVar10;
  uint local_20;
  uint uStack_1c;
  
  piVar10 = *(int **)(unaff_ESI + 4);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x30))(piVar10,&local_20);
    pfVar9 = (float *)(unaff_ESI + 0x10);
    pfVar5 = pfVar9;
    for (iVar6 = 0x103; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar5 = 0.0;
      pfVar5 = pfVar5 + 1;
    }
    (**(code **)(**(int **)(unaff_ESI + 4) + 0x34))(*(int **)(unaff_ESI + 4),&stack0xffffffd0,0);
    uVar8 = 0;
    if (*(int *)(unaff_ESI + 0xc) == 0x15) {
      if (uStack_1c != 0) {
        do {
          uVar3 = 0;
          if (local_20 != 0) {
            do {
              uVar7 = uVar3 + 1;
              *(float *)(unaff_ESI + 0x10 + (uint)*(byte *)(piVar10 + uVar8 * 4 + uVar3) * 4) =
                   *(float *)(unaff_ESI + 0x10 + (uint)*(byte *)(piVar10 + uVar8 * 4 + uVar3) * 4) +
                   1.0;
              uVar3 = uVar7;
            } while (uVar7 < local_20);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uStack_1c);
      }
    }
    else if (uStack_1c != 0) {
      do {
        uVar3 = 0;
        if (local_20 != 0) {
          do {
            uVar3 = uVar3 + 1;
            uVar7 = (uint)*(byte *)((int)piVar10 + uVar3 + uVar8 * 0x10 + -1);
            *(float *)(unaff_ESI + 0x10 + uVar7 * 4) =
                 *(float *)(unaff_ESI + 0x10 + uVar7 * 4) + 1.0;
          } while (uVar3 < local_20);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uStack_1c);
    }
    (**(code **)(**(int **)(unaff_ESI + 4) + 0x38))(*(int **)(unaff_ESI + 4));
    fVar2 = 0.0;
    pfVar5 = (float *)(unaff_ESI + 0x14);
    iVar6 = 0x20;
    pfVar4 = pfVar5;
    do {
      iVar6 = iVar6 + -1;
      fVar2 = fVar2 + pfVar4[-1] + *pfVar4 + pfVar4[1] + pfVar4[2] + pfVar4[3] + pfVar4[4] +
              pfVar4[5] + pfVar4[6];
      pfVar4 = pfVar4 + 8;
    } while (iVar6 != 0);
    if (fVar2 != 0.0) {
      fVar2 = 1.0 / fVar2;
      iVar6 = 0x20;
      pfVar4 = pfVar5;
      do {
        iVar6 = iVar6 + -1;
        pfVar4[-1] = fVar2 * pfVar4[-1];
        *pfVar4 = fVar2 * *pfVar4;
        pfVar4[1] = fVar2 * pfVar4[1];
        pfVar4[2] = fVar2 * pfVar4[2];
        pfVar4[3] = fVar2 * pfVar4[3];
        pfVar4[4] = fVar2 * pfVar4[4];
        pfVar4[5] = fVar2 * pfVar4[5];
        pfVar4[6] = fVar2 * pfVar4[6];
        pfVar4 = pfVar4 + 8;
      } while (iVar6 != 0);
    }
    iVar6 = 0;
    fVar2 = 0.0;
    do {
      fVar2 = fVar2 + *pfVar9;
      if (_DAT_0072476c <= fVar2) {
        *(float *)(unaff_ESI + 0x410) = (float)iVar6 * 0.003921569;
        break;
      }
      iVar6 = iVar6 + 1;
      pfVar9 = pfVar9 + 1;
    } while (iVar6 < 0x100);
    fVar2 = 0.0;
    uVar8 = 0xff;
    pfVar9 = (float *)(unaff_ESI + 0x40c);
    do {
      fVar2 = fVar2 + *pfVar9;
      if (_DAT_00724768 <= fVar2) {
        *(float *)(unaff_ESI + 0x414) = (float)(int)uVar8 * 0.003921569;
        break;
      }
      uVar8 = uVar8 - 1;
      pfVar9 = pfVar9 + -1;
    } while (uVar8 < 0x80000000);
    *(undefined4 *)(unaff_ESI + 0x418) = 0;
    iVar6 = 2;
    do {
      fVar2 = (float)(iVar6 + -2) * pfVar5[-1] + *(float *)(unaff_ESI + 0x418);
      *(float *)(unaff_ESI + 0x418) = fVar2;
      fVar2 = (float)(iVar6 + -1) * *pfVar5 + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      fVar2 = (float)iVar6 * pfVar5[1] + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      fVar2 = (float)(iVar6 + 1) * pfVar5[2] + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      fVar2 = (float)(iVar6 + 2) * pfVar5[3] + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      fVar2 = (float)(iVar6 + 3) * pfVar5[4] + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      iVar1 = iVar6 + 6;
      fVar2 = (float)(iVar6 + 4) * pfVar5[5] + fVar2;
      *(float *)(unaff_ESI + 0x418) = fVar2;
      *(float *)(unaff_ESI + 0x418) = (float)(iVar6 + 5) * pfVar5[6] + fVar2;
      pfVar5 = pfVar5 + 8;
      iVar6 = iVar6 + 8;
    } while (iVar1 < 0x100);
    *(undefined4 *)(unaff_ESI + 0x41c) = *(undefined4 *)(unaff_ESI + 0x414);
    *(float *)(unaff_ESI + 0x418) = *(float *)(unaff_ESI + 0x418) * 0.003921569;
    fVar2 = _DAT_00724760 * *(float *)(unaff_ESI + 0x424) +
            (1.0 - _DAT_00724760) *
            (_DAT_00724764 -
            (*(float *)(unaff_ESI + 0x418) * 0.3 + *(float *)(unaff_ESI + 0x414) * 0.7) *
            *(float *)(unaff_ESI + 0x420));
    *(float *)(unaff_ESI + 0x424) = fVar2;
    if (DAT_00724754 < fVar2) {
      *(float *)(unaff_ESI + 0x424) = DAT_00724754;
    }
    if (*(float *)(unaff_ESI + 0x424) < -DAT_00724754) {
      *(float *)(unaff_ESI + 0x424) = -DAT_00724754;
    }
    fVar2 = *(float *)(unaff_ESI + 0x424) + *(float *)(unaff_ESI + 0x420);
    *(float *)(unaff_ESI + 0x420) = fVar2;
    if ((fVar2 < DAT_00724758) &&
       (*(float *)(unaff_ESI + 0x420) = DAT_00724758, *(float *)(unaff_ESI + 0x424) < 0.0)) {
      *(undefined4 *)(unaff_ESI + 0x424) = 0;
    }
    if ((DAT_0072475c < *(float *)(unaff_ESI + 0x420)) &&
       (*(float *)(unaff_ESI + 0x420) = DAT_0072475c, 0.0 < *(float *)(unaff_ESI + 0x424))) {
      *(undefined4 *)(unaff_ESI + 0x424) = 0;
    }
  }
  return;
}

