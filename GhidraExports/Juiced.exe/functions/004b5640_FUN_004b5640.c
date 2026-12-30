// FUN_004b5640 at 004b5640

/* WARNING: Removing unreachable block (ram,0x004b58ec) */
/* WARNING: Removing unreachable block (ram,0x004b5704) */
/* WARNING: Removing unreachable block (ram,0x004b5816) */
/* WARNING: Removing unreachable block (ram,0x004b5a83) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b5640(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float local_30;
  undefined4 local_24;
  undefined4 local_4;
  
  if ((*param_1 == 1) && (*(int *)(param_1[1] + 0x24) != 0)) {
    iVar1 = **(int **)param_1[0x9fa];
    if ((*(int *)(param_1[1] + 0x24) == 1) && (uVar10 = 0, DAT_007245d8 != 0)) {
      do {
        iVar8 = _rand();
        fVar2 = (float)iVar8;
        if (iVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_30 = fVar2 * 1.5259255e-05 * DAT_007245d4 + _DAT_007245cc;
        iVar8 = _rand();
        fVar2 = (float)iVar8;
        if (iVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (0.5 < fVar2 * 3.051851e-05) {
          local_30 = local_30 * -1.0;
        }
        uVar9 = _rand();
        fVar2 = (float)(uVar9 % 0x1e + 0x28);
        fVar5 = -DAT_007245d4;
        FUN_00407c00();
        (**(code **)(**(int **)(iVar1 + 0xb4) + 0x18))
                  (local_30,fVar2,DAT_007245d4,local_24,-local_30,-fVar2,fVar5,local_4,DAT_007245d0)
        ;
        uVar10 = uVar10 + 1;
      } while (uVar10 < DAT_007245d8);
    }
    if (*(int *)(param_1[1] + 0x24) == 2) {
      iVar8 = _rand();
      fVar2 = (float)iVar8;
      if (iVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      uVar10 = 0;
      if (fVar2 * 3.051851e-05 <= 0.5) {
        if (DAT_007245d8 != 0) {
          do {
            fVar5 = -DAT_007245d4;
            uVar9 = _rand();
            fVar2 = (float)(uVar9 % 100 + 0x28);
            iVar8 = _rand();
            fVar3 = (float)iVar8;
            if (iVar8 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            fVar6 = (fVar3 * 3.051851e-05 - 0.5) * DAT_007245d4;
            fVar7 = -fVar6;
            fVar3 = -fVar2;
            fVar4 = -fVar5;
            fVar11 = (float10)FUN_00407c80(fVar7 * fVar7 + fVar3 * fVar3 + fVar4 * fVar4);
            fVar11 = (float10)1.0 / (fVar11 + (float10)1.1920929e-07);
            (**(code **)(**(int **)(iVar1 + 0xb4) + 0x18))
                      (fVar5,fVar2,fVar6,local_24,(float)((float10)fVar4 * fVar11),
                       (float)(fVar11 * (float10)fVar3),(float)(fVar11 * (float10)fVar7),local_4,
                       DAT_007245d0 * 3.0);
            uVar10 = uVar10 + 1;
          } while (uVar10 < DAT_007245d8);
        }
      }
      else if (DAT_007245d8 != 0) {
        do {
          fVar5 = DAT_007245d4;
          uVar9 = _rand();
          iVar8 = _rand();
          fVar2 = (float)iVar8;
          if (iVar8 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar2 = (fVar2 * 3.051851e-05 - 0.5) * DAT_007245d4;
          (**(code **)(**(int **)(iVar1 + 0xb4) + 0x18))
                    (fVar5,(float)(uVar9 % 100 + 0x28),fVar2,local_24,-fVar5,0,-fVar2,local_4,
                     DAT_007245d0 * 3.0);
          uVar10 = uVar10 + 1;
        } while (uVar10 < DAT_007245d8);
      }
    }
    if ((*(int *)(param_1[1] + 0x24) == 3) && (uVar10 = 0, DAT_007245d8 != 0)) {
      do {
        iVar8 = _rand();
        fVar2 = (float)iVar8;
        if (iVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        local_30 = fVar2 * 1.5259255e-05 * DAT_007245d4 + _DAT_007245cc;
        iVar8 = _rand();
        fVar2 = (float)iVar8;
        if (iVar8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        if (0.5 < fVar2 * 3.051851e-05) {
          local_30 = local_30 * -1.0;
        }
        uVar9 = _rand();
        fVar2 = (float)(uVar9 % 0x1e + 0x28);
        fVar4 = -DAT_007245d4;
        fVar6 = -fVar4;
        fVar5 = -fVar2;
        fVar3 = -local_30;
        fVar11 = (float10)FUN_00407c80(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3);
        fVar11 = (float10)1.0 / (fVar11 + (float10)1.1920929e-07);
        (**(code **)(**(int **)(iVar1 + 0xb4) + 0x18))
                  (local_30,fVar2,fVar4,local_24,(float)((float10)fVar3 * fVar11),
                   (float)(fVar11 * (float10)fVar5),(float)(fVar11 * (float10)fVar6),local_4,
                   DAT_007245d0);
        uVar10 = uVar10 + 1;
      } while (uVar10 < DAT_007245d8);
    }
  }
  return;
}

