// FUN_0065b7ca at 0065b7ca

void __fastcall FUN_0065b7ca(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4);
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x18);
      uVar3 = *(uint *)(iVar4 + 4);
      if ((uVar3 & 0x10) == 0) {
        if ((uVar3 & 0x11028) == 0) {
          *(undefined4 *)(iVar1 + 0x18) = 0;
          goto LAB_0065b81d;
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x18) = 1;
LAB_0065b81d:
        *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
    if ((*puVar2 & 0xfff00000) != 0) {
      uVar6 = 1;
      if (1 < puVar2[3]) {
        do {
          FUN_00652685(*(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[uVar6] * 4));
          uVar6 = uVar6 + 1;
        } while (uVar6 < puVar2[3]);
      }
      local_8 = 1;
      if (1 < puVar2[3]) {
        do {
          uVar6 = local_8 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[local_8] * 4) + 0x14) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4) + 0x14);
          *(undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + ((int *)puVar2[4])[local_8] * 4) + 0x18) =
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4) + 0x18);
          local_8 = uVar6;
        } while (uVar6 < puVar2[3]);
      }
      uVar6 = *puVar2;
      uVar3 = uVar6 & 0xfff00000;
      if (((uVar3 == 0x20700000) || (uVar3 == 0x20800000)) || (uVar3 == 0x11500000)) {
        local_c = 0;
        if (puVar2[3] != 0) {
          do {
            iVar4 = *(int *)(param_1 + 0x14);
            iVar5 = local_c * 4;
            local_c = local_c + 1;
            *(undefined4 *)(*(int *)(iVar4 + *(int *)(iVar5 + puVar2[4]) * 4) + 0x14) =
                 *(undefined4 *)
                  (*(int *)(iVar4 + *(int *)(*(int *)(iVar4 + *(int *)(iVar5 + puVar2[2]) * 4) +
                                            0x14) * 4) + 0x14);
            iVar4 = *(int *)(param_1 + 0x14);
            *(undefined4 *)(*(int *)(iVar4 + *(int *)(iVar5 + puVar2[4]) * 4) + 0x18) =
                 *(undefined4 *)
                  (*(int *)(iVar4 + *(int *)(*(int *)(iVar4 + *(int *)(iVar5 + puVar2[2]) * 4) +
                                            0x14) * 4) + 0x18);
          } while (local_c < puVar2[3]);
        }
      }
      else if (uVar3 == 0x11200000) {
        uVar6 = puVar2[1] / (uVar6 & 0xfffff);
        local_8 = 0;
        if (puVar2[3] != 0) {
          do {
            local_c = 0;
            if (uVar6 != 0) {
              do {
                for (iVar4 = *(int *)(puVar2[2] + (puVar2[3] * local_c + local_8) * 4); iVar4 != -1;
                    iVar4 = *(int *)(*(int *)(iVar4 * 4 + *(int *)(param_1 + 0x14)) + 8)) {
                  iVar5 = *(int *)(param_1 + 0x14);
                  FUN_00652685(*(undefined4 *)(iVar4 * 4 + iVar5),
                               *(undefined4 *)
                                (iVar5 + *(int *)(*(int *)(iVar5 + *(int *)(puVar2[4] + local_8 * 4)
                                                                   * 4) + 0x14) * 4));
                }
                local_c = local_c + 1;
              } while (local_c < uVar6);
            }
            local_8 = local_8 + 1;
          } while (local_8 < puVar2[3]);
        }
      }
      else if (((uVar6 & 0xf0000000) < 0x10000000) || (0x40000000 < (uVar6 & 0xf0000000))) {
        if (puVar2[3] == 0) {
          uVar6 = 0;
          if (puVar2[1] != 0) {
            do {
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + uVar6 * 4) * 4) + 0x14) =
                   0xffffffff;
              iVar4 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + iVar4) * 4) + 0x18) = 1;
            } while (uVar6 < puVar2[1]);
          }
        }
        else {
          local_c = 0;
          if (puVar2[1] != 0) {
            do {
              for (iVar4 = *(int *)(puVar2[2] + local_c * 4); iVar4 != -1;
                  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 8)) {
                FUN_00652685(*(undefined4 *)(iVar4 * 4 + *(int *)(param_1 + 0x14)),
                             *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)puVar2[4] * 4));
              }
              local_c = local_c + 1;
            } while (local_c < puVar2[1]);
          }
        }
      }
      else {
        uVar6 = puVar2[1] / (uVar6 & 0xfffff);
        local_8 = 0;
        if (puVar2[3] != 0) {
          do {
            local_c = 0;
            if (uVar6 != 0) {
              do {
                for (iVar4 = *(int *)(puVar2[2] + (puVar2[3] * local_c + local_8) * 4); iVar4 != -1;
                    iVar4 = *(int *)(*(int *)(iVar4 * 4 + *(int *)(param_1 + 0x14)) + 8)) {
                  FUN_00652685(*(undefined4 *)(iVar4 * 4 + *(int *)(param_1 + 0x14)),
                               *(undefined4 *)
                                (*(int *)(param_1 + 0x14) + *(int *)(puVar2[4] + local_8 * 4) * 4));
                }
                local_c = local_c + 1;
              } while (local_c < uVar6);
            }
            local_8 = local_8 + 1;
          } while (local_8 < puVar2[3]);
        }
      }
    }
  }
  FUN_0041cfdd();
  return;
}

