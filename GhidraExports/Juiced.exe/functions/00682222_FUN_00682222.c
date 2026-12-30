// FUN_00682222 at 00682222

undefined4 __thiscall FUN_00682222(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint local_c;
  int local_8;
  
  if (param_4 < 0x1f) {
    if (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc)) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
        uVar4 = *puVar1 & 0xfff00000;
        if ((uVar4 == 0x73400000) ||
           ((param_5 != 0 && ((uVar4 == 0x73100000 || (uVar4 == 0x73300000)))))) break;
        if ((uVar4 == 0x73000000) ||
           (((uVar4 == 0x73300000 || (uVar4 == 0x73100000)) || (uVar4 == 0x73200000)))) {
          local_8 = 1;
          if ((uVar4 == 0x73100000) || (uVar4 == 0x73200000)) {
            local_8 = 0;
          }
          bVar2 = false;
          if (param_4 != 0) {
            local_c = param_4;
            piVar5 = param_3;
            do {
              piVar5 = piVar5 + 1;
              if ((*(int *)puVar1[4] == *(int *)((param_2 - (int)param_3) + (int)piVar5)) &&
                 (*piVar5 == local_8)) {
                bVar2 = true;
              }
              local_c = local_c - 1;
            } while (local_c != 0);
            if (bVar2) {
              if ((uVar4 == 0x73000000) || (uVar4 == 0x73200000)) {
                *puVar1 = 0;
              }
              else {
                *puVar1 = 0x73400000;
              }
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
              *(undefined4 *)(param_2 + 4 + param_4 * 4) = *(undefined4 *)(param_2 + param_4 * 4);
              (param_3 + param_4)[1] = param_3[param_4];
              FUN_00682222(param_2,param_3,param_4 + 1,1);
              puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
              uVar4 = *puVar1 & 0xfff00000;
              if (uVar4 == 0x73400000) {
                *puVar1 = 0;
              }
              else if (uVar4 == 0x73100000) {
                *puVar1 = 0x73200001;
              }
              else if (uVar4 == 0x73300000) {
                *puVar1 = 0x73000001;
              }
              goto LAB_006823da;
            }
          }
          if ((uVar4 == 0x73000000) || (uVar4 == 0x73200000)) {
            *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
            *(undefined4 *)(param_2 + 4 + param_4 * 4) = *(undefined4 *)puVar1[4];
            param_3[param_4 + 1] = local_8;
            FUN_00682222(param_2,param_3,param_4 + 1,0);
          }
        }
LAB_006823da:
        if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xfc)) {
          return 0x80004005;
        }
        uVar4 = **(uint **)(*(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0xfc) * 4) & 0xfff00000;
        if ((uVar4 == 0x73100000) || (uVar4 == 0x73300000)) {
          param_3[param_4] = (uint)(param_3[param_4] == 0);
        }
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
      } while (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc));
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0x80004005;
  }
  return uVar3;
}

