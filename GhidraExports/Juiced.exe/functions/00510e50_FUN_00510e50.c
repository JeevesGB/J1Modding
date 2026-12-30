// FUN_00510e50 at 00510e50

void __fastcall FUN_00510e50(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int *in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  
  if (param_4 != 0) {
    *in_EAX = (int)&DAT_006f671c;
    in_EAX[3] = (int)&PTR_LAB_006f66f4;
    in_EAX[4] = 1;
  }
  *(undefined ***)((int)in_EAX + *(int *)(*in_EAX + 4)) = &PTR_LAB_006f6724;
  in_EAX[1] = 0;
  in_EAX[2] = param_2;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = FUN_0059af90();
    pcVar3 = (char *)FUN_0059ad80(pcVar3 + (1 - (int)(param_3 + 1)),8,uVar4);
    in_EAX[1] = (int)pcVar3;
    do {
      cVar2 = *param_3;
      *pcVar3 = cVar2;
      param_3 = param_3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
  }
  if (in_EAX[2] != 0) {
    piVar1 = (int *)(in_EAX[2] + 4);
    *piVar1 = *piVar1 + 1;
    FUN_0050f850();
  }
  return;
}

