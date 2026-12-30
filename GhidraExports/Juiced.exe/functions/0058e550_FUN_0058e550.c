// FUN_0058e550 at 0058e550

void FUN_0058e550(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  bool bVar8;
  int local_10;
  int local_4;
  
  local_10 = 0;
  local_4 = 0;
  if (0 < param_3) {
    do {
      fVar2 = 0.0;
      iVar4 = 0;
      if (3 < param_2) {
        iVar5 = (param_2 - 4U >> 2) + 1;
        iVar4 = iVar5 * 4;
        pfVar3 = (float *)(param_1 + 8);
        pfVar7 = in_EAX;
        do {
          in_EAX = pfVar7 + 4;
          iVar5 = iVar5 + -1;
          fVar2 = (((fVar2 - pfVar3[-2] * *pfVar7) - pfVar3[-1] * pfVar7[1]) - pfVar7[2] * *pfVar3)
                  - pfVar3[1] * pfVar7[3];
          pfVar3 = pfVar3 + 4;
          pfVar7 = in_EAX;
        } while (iVar5 != 0);
      }
      for (; iVar4 < param_2; iVar4 = iVar4 + 1) {
        fVar1 = *in_EAX;
        in_EAX = in_EAX + 1;
        fVar2 = fVar2 - *(float *)(param_1 + iVar4 * 4) * fVar1;
      }
      bVar8 = 0.0 < fVar2;
      if (bVar8) {
        fVar2 = -fVar2;
      }
      fVar2 = *(float *)(param_4 + local_4 * 4) * 0.5 + fVar2;
      if ((local_4 < param_5) || (fVar2 < *(float *)(param_7 + -4 + param_5 * 4))) {
        iVar4 = param_5 + -1;
        if (3 < iVar4) {
          iVar5 = param_5 + -3;
          puVar6 = (undefined4 *)(param_6 + iVar5 * 4);
          pfVar3 = (float *)(param_7 + -4 + iVar4 * 4);
          do {
            if ((iVar4 <= local_10) && (*pfVar3 <= fVar2)) goto LAB_0058e758;
            pfVar3[1] = *pfVar3;
            puVar6[2] = *(undefined4 *)((int)pfVar3 + (param_6 - param_7));
            if ((iVar5 + 1 <= local_10) && (pfVar3[-1] <= fVar2)) {
              iVar4 = iVar4 + -1;
              goto LAB_0058e758;
            }
            *pfVar3 = pfVar3[-1];
            *(undefined4 *)((int)pfVar3 + (param_6 - param_7)) = *puVar6;
            if ((iVar5 <= local_10) && (pfVar3[-2] <= fVar2)) {
              iVar4 = iVar4 + -2;
              goto LAB_0058e758;
            }
            pfVar3[-1] = pfVar3[-2];
            *puVar6 = puVar6[-1];
            if ((iVar5 + -1 <= local_10) && (pfVar3[-3] <= fVar2)) {
              iVar4 = iVar4 + -3;
              goto LAB_0058e758;
            }
            pfVar3[-2] = pfVar3[-3];
            puVar6[-1] = puVar6[-2];
            iVar4 = iVar4 + -4;
            pfVar3 = pfVar3 + -4;
            puVar6 = puVar6 + -4;
            iVar5 = iVar5 + -4;
          } while (3 < iVar4);
        }
        if (0 < iVar4) {
          pfVar3 = (float *)(param_7 + -4 + iVar4 * 4);
          do {
            if ((iVar4 <= local_10) && (*pfVar3 <= fVar2)) break;
            pfVar3[1] = *pfVar3;
            *(undefined4 *)(param_6 + iVar4 * 4) =
                 *(undefined4 *)((int)pfVar3 + (param_6 - param_7));
            iVar4 = iVar4 + -1;
            pfVar3 = pfVar3 + -1;
          } while (0 < iVar4);
        }
LAB_0058e758:
        *(float *)(param_7 + iVar4 * 4) = fVar2;
        local_10 = local_10 + 1;
        *(int *)(param_6 + iVar4 * 4) = local_4;
        if (bVar8) {
          *(int *)(param_6 + iVar4 * 4) = local_4 + param_3;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_3);
  }
  return;
}

