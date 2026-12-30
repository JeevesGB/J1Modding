// FUN_00c3a7a0 at 00c3a7a0

undefined4
FUN_00c3a7a0(short *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,int *param_7,int *param_8,int *param_9)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int local_38;
  int local_30;
  int local_1c;
  int local_10;
  int local_c;
  
  if (param_1 == (short *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else if (*param_1 == 0x5a4d) {
    piVar5 = (int *)((int)param_1 + *(int *)(param_1 + 0x1e));
    if (*piVar5 == 0x4550) {
      if ((short)piVar5[1] == 0x14c) {
        if ((short)piVar5[6] == 0x10b) {
          pvVar2 = _calloc((uint)*(ushort *)((int)piVar5 + 6),4);
          if (pvVar2 == (void *)0x0) {
            uVar1 = 0xfffffffd;
          }
          else {
            pvVar3 = _calloc((uint)*(ushort *)((int)piVar5 + 6),4);
            if (pvVar3 == (void *)0x0) {
              uVar1 = 0xfffffffc;
            }
            else {
              local_30 = (int)piVar5 + *(ushort *)(piVar5 + 5) + 0x18;
              for (local_10 = 0; local_10 < (int)(uint)*(ushort *)((int)piVar5 + 6);
                  local_10 = local_10 + 1) {
                *(int *)((int)pvVar2 + local_10 * 4) = local_30;
                *(int *)((int)pvVar3 + local_10 * 4) = (int)param_1 + *(int *)(local_30 + 0x14);
                local_30 = local_30 + 0x28;
              }
              if (piVar5[0x20] == 0) {
                local_1c = 0;
                local_38 = 0;
              }
              else {
                iVar4 = FUN_00c3b3c0(param_2,pvVar2,*(undefined2 *)((int)piVar5 + 6),piVar5[0x20]);
                if (iVar4 == 0) {
                  return 0xfffffffb;
                }
                local_38 = FUN_00c3b2a0((int)param_1 + iVar4);
                if (local_38 < 1) {
                  local_1c = 0;
                }
                else {
                  local_1c = FUN_00c3adf0(param_1,param_2,(int)param_1 + iVar4,local_38,pvVar2,
                                          *(undefined2 *)((int)piVar5 + 6));
                  if (local_1c == 0) {
                    return 0xfffffffa;
                  }
                }
              }
              iVar4 = FUN_00c3b3c0(param_2,pvVar2,*(undefined2 *)((int)piVar5 + 6),piVar5[0x1e]);
              if (iVar4 == 0) {
                local_c = 0;
              }
              else {
                local_c = FUN_00c3ab30(param_1,param_2,(int)param_1 + iVar4,piVar5 + 0x1e,pvVar2,
                                       *(undefined2 *)((int)piVar5 + 6));
                if (local_c == 0) {
                  return 0xfffffff7;
                }
              }
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = param_1;
              }
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = piVar5;
              }
              if (param_5 != (undefined4 *)0x0) {
                *param_5 = pvVar2;
              }
              if (param_6 != (undefined4 *)0x0) {
                *param_6 = pvVar3;
              }
              if (param_7 != (int *)0x0) {
                *param_7 = local_1c;
              }
              if (param_9 != (int *)0x0) {
                *param_9 = local_c;
              }
              if (param_8 != (int *)0x0) {
                *param_8 = local_38;
              }
              uVar1 = 0;
            }
          }
        }
        else {
          uVar1 = 0xfffffff5;
        }
      }
      else {
        uVar1 = 0xfffffff6;
      }
    }
    else {
      uVar1 = 0xfffffffe;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

