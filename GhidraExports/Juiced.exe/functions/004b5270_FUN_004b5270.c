// FUN_004b5270 at 004b5270

void FUN_004b5270(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 *puStack_4;
  
  iVar3 = param_1;
  FUN_00489890();
  piVar1 = (int *)(param_1 + 0x4fac);
  param_1 = 0;
  if (0 < *piVar1) {
    puVar7 = (undefined4 *)(iVar3 + 0x2818);
    do {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0xbc,8);
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)thunk_FUN_0105cbb0();
      }
      uVar6 = thunk_FUN_01068ef0();
      *puVar4 = uVar6;
      puVar4[6] = *puVar7;
      puVar4[7] = puVar7[1];
      puVar4[8] = puVar7[2];
      if (puVar7[-3] != 0) {
        FUN_0048ef20(puVar4,puVar7[-1],0xffffffff);
      }
      FUN_0048e500();
      if (puVar4[0x2d] == 0) {
        FUN_00555b50(puVar4 + 0x2d);
      }
      iVar5 = *(int *)(iVar3 + 0x4fb0);
      puVar2 = *(undefined4 **)(iVar5 + 4);
      puStack_4 = puVar4;
      if (puVar2 == *(undefined4 **)(iVar5 + 0xc)) {
        FUN_00596120(puVar2,&puStack_4,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = puVar4;
        }
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 4;
      }
      param_1 = param_1 + 1;
      puVar7 = puVar7 + 0x10;
    } while (param_1 < *(int *)(iVar3 + 0x4fac));
  }
  return;
}

