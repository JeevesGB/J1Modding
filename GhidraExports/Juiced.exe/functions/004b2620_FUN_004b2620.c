// FUN_004b2620 at 004b2620

void FUN_004b2620(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  int *piStack_8;
  uint local_4;
  
  puVar1 = *(uint **)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
  *(undefined4 *)(param_1 + 0x14) = 0;
  thunk_FUN_0105ef50();
  local_4 = 0;
  if (*puVar1 != 0) {
    puVar4 = puVar1 + 0x16;
    do {
      if (puVar4[-0x12] == 0) {
        if (puVar4[-0x11] == 0) {
          *(uint **)(param_1 + 0x14) = puVar4 + -0x13;
        }
        else {
          puVar2 = (undefined4 *)FUN_0059af90();
          bVar5 = DAT_0075e73c != 0;
          if (bVar5) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          piVar3 = (int *)(**(code **)(*(int *)*puVar2 + 4))(0x40,8);
          if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar5) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            *piVar3 = (int)(puVar4 + -0x13);
            piVar3[1] = -1;
            piVar3[2] = 0;
            piVar3[3] = 0;
            piVar3[5] = 0;
            piVar3[0xd] = 0x40a00000;
            piVar3[7] = 0;
            piVar3[8] = 0;
            piVar3[10] = 0;
            piVar3[0xb] = 1;
            piVar3[4] = *puVar4;
            piVar3[0xc] = 0;
            piVar3[0xe] = 1;
          }
          puVar2 = *(undefined4 **)(param_1 + 4);
          piStack_8 = piVar3;
          if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
            FUN_00596120(puVar2,&piStack_8,1,1);
          }
          else {
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = piVar3;
            }
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
          }
        }
      }
      else if ((puVar1[0xdc] != 0) && (puVar1[0xdd] == local_4)) {
        puVar2 = (undefined4 *)FUN_0059af90();
        bVar5 = DAT_0075e73c != 0;
        if (bVar5) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x40,8);
        if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar5) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          *puVar2 = puVar4 + -0x13;
          puVar2[1] = 0xffffffff;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[5] = 0;
          puVar2[0xd] = 0x40a00000;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 1;
          puVar2[4] = *puVar4;
          puVar2[0xc] = 0;
          puVar2[0xe] = 1;
        }
        *(undefined4 **)(param_1 + 0x10) = puVar2;
      }
      local_4 = local_4 + 1;
      puVar4 = puVar4 + 0x19;
    } while (local_4 < *puVar1);
  }
  return;
}

