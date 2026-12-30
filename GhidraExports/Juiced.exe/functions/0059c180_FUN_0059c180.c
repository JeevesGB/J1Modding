// FUN_0059c180 at 0059c180

bool __fastcall FUN_0059c180(short *param_1)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  short *in_EAX;
  short *psVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  sVar1 = *param_1;
  psVar4 = param_1;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    iVar5 = iVar5 + 1;
    sVar1 = *psVar4;
  }
  iVar6 = 0;
  sVar1 = *in_EAX;
  psVar4 = in_EAX;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    iVar6 = iVar6 + 1;
    sVar1 = *psVar4;
  }
  if (iVar5 != iVar6) {
    return false;
  }
  do {
    sVar1 = *param_1;
    sVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    param_1 = param_1 + 1;
    iVar6 = iVar5;
    if (sVar1 != sVar2) break;
    iVar6 = iVar5 + -1;
    bVar3 = 0 < iVar5;
    iVar5 = iVar6;
  } while (bVar3);
  return iVar6 < 1;
}

