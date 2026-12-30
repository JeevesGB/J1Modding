// FUN_005b2540 at 005b2540

void FUN_005b2540(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_EBP;
  bool bVar3;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_0059af90();
    bVar3 = DAT_0075e73c != 0;
    if (bVar3) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar2 = (int *)(**(code **)(*(int *)*puVar1 + 4))(0x3c,8);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[3] = param_1;
      piVar2[4] = param_1;
      piVar2[5] = param_2;
      piVar2[6] = param_2;
      *piVar2 = param_2;
      piVar2[9] = 0;
      piVar2[7] = param_3;
      piVar2[8] = param_4;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xb] = 0x3f800000;
      piVar2[1] = param_5;
      piVar2[2] = 0;
    }
    *(int **)(unaff_EBP + 0x34) = piVar2;
    FUN_005b5250(0x3a83126f);
  }
  return;
}

