// FUN_00564980 at 00564980

undefined4 __thiscall FUN_00564980(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1[2] == 0) {
    FUN_00566d30(1);
    param_1[2] = 1;
  }
  iVar2 = param_2;
  piVar3 = (int *)param_1[5];
  bVar1 = false;
  do {
    if (piVar3 == (int *)param_1[6]) {
      if (!bVar1) {
        FUN_00564a30();
        piVar3 = (int *)param_1[6];
        if (piVar3 == (int *)param_1[8]) {
          FUN_00596120(piVar3,&param_2,1,1);
        }
        else {
          if (piVar3 != (int *)0x0) {
            *piVar3 = iVar2;
          }
          param_1[6] = param_1[6] + 4;
        }
      }
      break;
    }
    if (*piVar3 == param_2) {
      bVar1 = true;
    }
    piVar3 = piVar3 + 1;
  } while (!bVar1);
  param_1[4] = iVar2;
  param_1[3] = 1;
  (**(code **)(*param_1 + 0x1c))(3,param_3);
  return 1;
}

