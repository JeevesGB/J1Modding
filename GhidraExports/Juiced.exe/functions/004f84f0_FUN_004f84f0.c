// FUN_004f84f0 at 004f84f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004f84f0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 local_50 [19];
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar5 = param_1 + 0x50;
  local_4 = DAT_0070374c;
  iVar7 = (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x4c;
  puVar3 = *(undefined4 **)(param_1 + 0x54);
  if (puVar3 == *(undefined4 **)(param_1 + 0x5c)) {
    param_1 = iVar7;
    FUN_004f8a20(iVar5,puVar3,local_50,1,1);
  }
  else {
    if (puVar3 != (undefined4 *)0x0) {
      puVar8 = local_50;
      for (iVar5 = 0x13; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 0x4c;
    param_1 = iVar7;
  }
  piVar1 = *(int **)(iVar2 + 100);
  if (piVar1 == *(int **)(iVar2 + 0x6c)) {
    FUN_00596120(piVar1,&param_1,1,1);
  }
  else {
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar7;
    }
    *(int *)(iVar2 + 100) = *(int *)(iVar2 + 100) + 4;
  }
  pcVar6 = (char *)(param_2 + 1);
  iVar5 = -0x4a;
  iVar7 = 8;
  do {
    *(short *)(iVar5 + -2 + *(int *)(iVar2 + 0x54)) = (short)pcVar6[-1];
    *(short *)(iVar5 + *(int *)(iVar2 + 0x54)) = (short)*pcVar6;
    *(short *)(iVar5 + 2 + *(int *)(iVar2 + 0x54)) = (short)pcVar6[1];
    *(short *)(iVar5 + 4 + *(int *)(iVar2 + 0x54)) = (short)pcVar6[2];
    iVar5 = iVar5 + 8;
    pcVar6 = pcVar6 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar3 = (undefined4 *)FUN_0059af90();
  iVar5 = *(int *)(iVar2 + 0x40);
  bVar9 = DAT_0075e73c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar3 + 4))(iVar5 * 4,8);
  if (iVar5 != 0) {
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    uVar4 = 0;
    *(int *)(*(int *)(iVar2 + 0x54) + -0xc) = iVar5;
    if (*(int *)(iVar2 + 0x40) != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x54) + -0xc) + uVar4 * 4) = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar2 + 0x40));
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x54) + -8) = 1;
    *(int *)(*(int *)(iVar2 + 0x54) + -4) = param_1;
    return local_4;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

