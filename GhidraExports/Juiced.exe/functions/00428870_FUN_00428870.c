// FUN_00428870 at 00428870

void __thiscall FUN_00428870(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint *in_EAX;
  char *pcVar3;
  int unaff_EBP;
  undefined1 local_10 [16];
  
  in_EAX[2] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[1] = (uint)*(byte *)(param_1 + 0x814);
  pcVar3 = (char *)(param_1 + 0x7cc);
  *in_EAX = (uint)*(byte *)(param_1 + 0x816);
  iVar2 = 0x29 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)in_EAX + iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)(param_1 + 0x7ec);
  iVar2 = 0x49 - (int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)in_EAX + iVar2] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = 0x18 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)in_EAX + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  FUN_004094b0();
  (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x1c))(local_10);
  FUN_005ca931((int)in_EAX + 0x6a,unaff_EBP);
  if (unaff_EBP != 0) {
    FUN_0059ade0();
  }
  return;
}

