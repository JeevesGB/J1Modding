// FUN_00521eb0 at 00521eb0

undefined4 * __thiscall FUN_00521eb0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f74a4;
  param_1[2] = in_EAX;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2 == (char *)0x0) {
    param_1[3] = 0;
  }
  else {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = FUN_0059af90();
    pcVar3 = (char *)FUN_0059ad80(pcVar3 + (1 - (int)(param_2 + 1)),8,uVar4);
    param_1[3] = pcVar3;
    do {
      cVar1 = *param_2;
      *pcVar3 = cVar1;
      param_2 = param_2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2);
    *piVar2 = *piVar2 + 1;
    FUN_00518890(param_1[2]);
  }
  return param_1;
}

