// FUN_00523790 at 00523790

void __fastcall FUN_00523790(int param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  
  if (param_5 != 0) {
    in_EAX[1] = &DAT_006f7588;
    in_EAX[7] = &PTR_LAB_006f66f4;
    in_EAX[8] = 1;
  }
  *in_EAX = &PTR_LAB_006f7578;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f7574;
  *in_EAX = &PTR_LAB_006f7594;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f7590;
  in_EAX[3] = param_3;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 2000);
  }
  in_EAX[4] = uVar4;
  in_EAX[6] = DAT_0075e150;
  DAT_0075e150 = DAT_0075e150 + 1;
  in_EAX[5] = 0;
  in_EAX[2] = param_1;
  if (param_1 < 0x10000) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3);
    *piVar1 = *piVar1 + 1;
  }
  if (in_EAX[4] != 0) {
    FUN_0051cc40(*(undefined4 *)(param_2 + 0x204));
  }
  if (param_4 != (char *)0x0) {
    pcVar3 = param_4;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = FUN_0059af90();
    pcVar3 = (char *)FUN_0059ad80(pcVar3 + (1 - (int)(param_4 + 1)),8,uVar4);
    in_EAX[5] = pcVar3;
    do {
      cVar2 = *param_4;
      *pcVar3 = cVar2;
      param_4 = param_4 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
  }
  FUN_00524480(param_3);
  return;
}

