// FUN_00637a2f at 00637a2f

int __thiscall FUN_00637a2f(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_10;
  int *local_c;
  int *local_8;
  
  piVar5 = (int *)param_2[1];
  iVar1 = param_2[2] << 0x1e;
  local_10 = param_1;
  if (*piVar5 == 0) {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar5[7] * 4) + 0x40);
    if (iVar1 < 0) {
      if (iVar2 == 0) {
        iVar2 = *(int *)piVar5[2];
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 8) + *(int *)piVar5[2] * 4);
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x170))
                        (*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar2 * 0x18));
    }
    else {
      if (iVar2 == 0) {
        iVar2 = *(int *)piVar5[2];
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 8) + *(int *)piVar5[2] * 4);
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1ac))
                        (*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(*(int *)(param_1 + 0x18) + 4 + iVar2 * 0x18));
    }
    if (-1 < iVar2) {
      piVar7 = piVar5 + 0x19;
      if ((*(byte *)(param_2 + 2) & 4) != 0) {
        local_c = piVar7;
        iVar2 = FUN_00632785(((int)param_2 - *(int *)(param_1 + 0x2c)) / 100 & 0xffff,1);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((*(byte *)(param_2 + 2) & 0x10) != 0) {
          if (((short)param_2[0x14] != 0) &&
             ((short)param_2[0x13] == *(short *)((int)param_2 + 0x4e))) {
            if (iVar1 < 0) {
              (**(code **)(**(int **)(param_1 + 8) + 0x178))();
            }
            else {
              (**(code **)(**(int **)(param_1 + 8) + 0x1b4))
                        (*(undefined4 *)(param_1 + 8),0,param_2[0x10] + *param_2,
                         (short)param_2[0x14]);
            }
          }
          if ((*(short *)((int)param_2 + 0x56) != 0) &&
             (*(short *)((int)param_2 + 0x52) == (short)param_2[0x15])) {
            if (iVar1 < 0) {
              (**(code **)(**(int **)(param_1 + 8) + 0x180))();
            }
            else {
              (**(code **)(**(int **)(param_1 + 8) + 0x1bc))
                        (*(undefined4 *)(param_1 + 8),0,param_2[0x11] + *param_2,
                         *(short *)((int)param_2 + 0x56));
            }
          }
          if (((short)param_2[0x17] != 0) &&
             ((short)param_2[0x16] == *(short *)((int)param_2 + 0x5a))) {
            if (iVar1 < 0) {
              (**(code **)(**(int **)(param_1 + 8) + 0x188))();
            }
            else {
              (**(code **)(**(int **)(param_1 + 8) + 0x1c4))
                        (*(undefined4 *)(param_1 + 8),0,param_2[0x12] + *param_2,
                         (short)param_2[0x17]);
            }
          }
        }
        piVar7 = piVar5 + 0x32;
      }
      piVar5 = (int *)((uint)*(ushort *)((int)param_2 + 0x4e) * 100 + param_2[1]);
      local_c = piVar7;
      local_8 = piVar5;
      if (piVar7 < piVar5) {
        do {
          piVar7 = local_c;
          if (*local_c != 0) {
            *local_c = local_c[1];
            if ((*(byte *)(local_c + 0xc) & 0x10) == 0) {
              FUN_00630fae(local_c + 2,(undefined4 *)(local_c[0x12] + *param_2),
                           *(undefined2 *)((int)local_c + 0x56),local_c[0xf],
                           *(undefined4 *)(local_c[0xd] + 0x10),&local_c,
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0xb0) + local_c[7] * 4) + 0x4c));
              piVar5 = local_8;
            }
            else {
              uVar4 = local_c[0x18];
              puVar6 = (undefined4 *)local_c[0x17];
              puVar8 = (undefined4 *)(local_c[0x12] + *param_2);
              for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                *puVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar8 = puVar8 + 1;
              }
              for (uVar4 = uVar4 & 3; param_1 = local_10, uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar8 = (undefined4 *)((int)puVar8 + 1);
              }
            }
          }
          piVar7 = piVar7 + 0x19;
          local_c = piVar7;
        } while (piVar7 < piVar5);
        if (iVar1 < 0) {
          iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x178))();
        }
        else {
          iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1b4))
                            (*(undefined4 *)(param_1 + 8),0,param_2[0x10] + *param_2,
                             (short)param_2[0x14]);
        }
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if (*(short *)((int)param_2 + 0x4e) != *(short *)((int)param_2 + 0x36)) {
        piVar5 = (int *)((uint)*(ushort *)(param_2 + 0x15) * 100 + param_2[1]);
        local_8 = piVar5;
        if (piVar7 < piVar5) {
          do {
            if (*piVar7 != 0) {
              *piVar7 = piVar7[1];
              FUN_00631369(piVar7 + 2,piVar7[0x12] + *param_2,*(undefined2 *)((int)piVar7 + 0x56),
                           piVar7[0xf],*(undefined4 *)(piVar7[0xd] + 0x10),&local_10,
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0xb0) + piVar7[7] * 4) + 0x4c));
              piVar5 = local_8;
            }
            piVar7 = piVar7 + 0x19;
          } while (piVar7 < piVar5);
          if (iVar1 < 0) {
            iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x180))();
          }
          else {
            iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1bc))
                              (*(undefined4 *)(param_1 + 8),0,param_2[0x11] + *param_2,
                               *(undefined2 *)((int)param_2 + 0x56));
          }
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        piVar5 = (int *)((uint)*(ushort *)((int)param_2 + 0x5a) * 100 + param_2[1]);
        local_8 = piVar5;
        if (piVar7 < piVar5) {
          do {
            if (*piVar7 != 0) {
              *piVar7 = piVar7[1];
              FUN_0063176f(piVar7 + 2,piVar7[0x12] + *param_2,*(undefined2 *)((int)piVar7 + 0x56),
                           piVar7[0xf],*(undefined4 *)(piVar7[0xd] + 0x10),&local_10,
                           *(undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0xb0) + piVar7[7] * 4) + 0x4c));
              piVar5 = local_8;
            }
            piVar7 = piVar7 + 0x19;
          } while (piVar7 < piVar5);
          if (iVar1 < 0) {
            iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x188))();
          }
          else {
            iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c4))
                              (*(undefined4 *)(param_1 + 8),0,param_2[0x12] + *param_2,
                               (short)param_2[0x17]);
          }
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        piVar5 = (int *)((uint)*(ushort *)(param_2 + 0x18) * 100 + param_2[1]);
        if (piVar7 < piVar5) {
          iVar1 = FUN_006378f2(param_2,piVar7,piVar5);
          return iVar1;
        }
      }
      iVar2 = 0;
    }
  }
  else {
    iVar2 = FUN_00637eb8(((int)param_2 - *(int *)(param_1 + 0x2c)) / 100,0,0xffff);
  }
  return iVar2;
}

