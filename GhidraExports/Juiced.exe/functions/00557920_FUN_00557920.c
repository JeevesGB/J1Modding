// FUN_00557920 at 00557920

undefined4 * __fastcall FUN_00557920(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f91e4;
  param_1[2] = in_EAX;
  param_1[3] = 0;
  param_1[5] = param_2;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  if (param_3 == (char *)0x0) {
    param_1[4] = 0;
  }
  else {
    pcVar3 = param_3;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = FUN_0059af90();
    pcVar3 = (char *)FUN_0059ad80(pcVar3 + (1 - (int)(param_3 + 1)),8,uVar4);
    param_1[4] = pcVar3;
    do {
      cVar2 = *param_3;
      *pcVar3 = cVar2;
      param_3 = param_3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
  }
  if (param_1[5] != 0) {
    piVar1 = (int *)(param_1[5] + 4);
    *piVar1 = *piVar1 + 1;
    FUN_00554520();
  }
  return param_1;
}

