// FUN_00569b10 at 00569b10

undefined4 __thiscall FUN_00569b10(int param_1,int param_2,undefined4 *param_3)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_2 < 7) {
    return 1;
  }
  if ((*(int *)(param_1 + 4) == DAT_0075a558) && (*(short *)(param_1 + 2) == DAT_0075a556)) {
    iVar1 = 3;
    bVar4 = true;
    pcVar2 = in_EAX;
    pcVar3 = &DAT_006f9d40;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      *param_3 = CONCAT31(CONCAT21(CONCAT11(in_EAX[3],in_EAX[4]),in_EAX[5]),in_EAX[6]);
      return 0;
    }
  }
  return 1;
}

