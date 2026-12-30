// FUN_005661d0 at 005661d0

void FUN_005661d0(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  uint local_4;
  
  param_2 = param_2 + *(float *)(param_1 + 0x29c);
  *(float *)(param_1 + 0x29c) = param_2;
  if (0.15 < param_2) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
    iVar6 = *(int *)(param_1 + 0x280) - *(int *)(param_1 + 0x27c);
    iVar2 = iVar6 >> 0x1f;
    local_4 = 0;
    if (iVar6 / 0x188 + iVar2 != iVar2) {
      local_8 = 0;
      do {
        *(undefined4 *)(local_8 + 0x180 + *(int *)(param_1 + 0x27c)) = 0;
        iVar2 = local_8 + *(int *)(param_1 + 0x27c);
        if (*(int *)(local_8 + 0x48 + *(int *)(param_1 + 0x27c)) != 0) {
          piVar1 = (int *)(iVar2 + 0xb0);
          *piVar1 = 200;
          iVar6 = *(int *)(local_8 + 0x48 + *(int *)(param_1 + 0x27c));
          iVar6 = (**(code **)(iVar6 + 0x38))(iVar6,iVar2 + 0xb4,piVar1,iVar2 + 0xa0,iVar2 + 0xa8);
          piVar4 = DAT_0075e738;
          if ((iVar6 != 0) && (*piVar1 != 0)) {
            if ((DAT_0075e738 != (int *)0x0) &&
               (DAT_0075e738[1] = DAT_0075e738[1] + 1, piVar4 != (int *)0x0)) {
              iVar6 = piVar4[0x1e] - piVar4[0x1d] >> 0x1f;
              uVar7 = 0;
              if ((piVar4[0x1e] - piVar4[0x1d]) / 0x24 + iVar6 != iVar6) {
                param_2 = 0.0;
                do {
                  if (uVar7 < (uint)((piVar4[0x1e] - piVar4[0x1d]) / 0x24)) {
                    uVar5 = *(undefined4 *)((int)param_2 + piVar4[0x1d]);
                  }
                  else {
                    uVar5 = 0xfffffffd;
                  }
                  iVar6 = FUN_00598410(uVar5);
                  if (iVar6 == 0) {
                    uVar5 = 0xffffffff;
                  }
                  else {
                    if (*(int *)(iVar6 + 4) != -1) {
                      piVar3 = (int *)(DAT_0079d29c + *(int *)(iVar6 + 4) * 0x18);
                      *piVar3 = *piVar3 + 1;
                    }
                    uVar5 = *(undefined4 *)(iVar6 + 4);
                  }
                  (**(code **)(*piVar4 + 0x30))(uVar5,iVar2 + 0x98,*piVar1 + 0x20);
                  param_2 = (float)((int)param_2 + 0x24);
                  uVar7 = uVar7 + 1;
                } while (uVar7 < (uint)((piVar4[0x1e] - piVar4[0x1d]) / 0x24));
              }
              piVar4[1] = piVar4[1] + -1;
              uVar7 = piVar4[1];
              if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
                if ((int)uVar7 < 0) {
                  (**(code **)*piVar4)(0);
                }
                else {
                  (**(code **)*piVar4)(1);
                }
              }
            }
            *(undefined4 *)(local_8 + 0x180 + *(int *)(param_1 + 0x27c)) = 1;
          }
        }
        local_4 = local_4 + 1;
        local_8 = local_8 + 0x188;
      } while (local_4 < (uint)((*(int *)(param_1 + 0x280) - *(int *)(param_1 + 0x27c)) / 0x188));
    }
  }
  return;
}

