// FUN_0056e530 at 0056e530

int __fastcall FUN_0056e530(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  int in_EAX;
  undefined3 uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  iVar1 = (int)param_3;
  if (in_EAX == 1) {
    param_3 = "[]_";
  }
  else if (in_EAX == 2) {
    param_3 = "-_=";
  }
  else {
    param_3 = "+/=";
  }
  pcVar5 = param_1;
  if (0 < iVar1) {
    iVar6 = (iVar1 - 1U) / 3 + 1;
    do {
      FUN_0056e4a0(param_2,pcVar5);
      pcVar5 = pcVar5 + 4;
      param_2 = param_2 + 3;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = iVar1 / 3;
  if (iVar1 % 3 == 1) {
    pcVar4 = pcVar5 + -2;
  }
  else {
    pcVar4 = pcVar5;
    if (iVar1 % 3 == 2) {
      pcVar4 = pcVar5 + -1;
    }
  }
  *pcVar5 = '\0';
joined_r0x0056e5cf:
  while( true ) {
    if (pcVar5 <= param_1) {
      return iVar6;
    }
    pcVar5 = pcVar5 + -1;
    if (pcVar4 <= pcVar5) break;
    cVar3 = *pcVar5;
    uVar2 = (undefined3)((uint)iVar6 >> 8);
    iVar6 = CONCAT31(uVar2,cVar3);
    if (cVar3 < '\x1a') {
      iVar6 = CONCAT31(uVar2,cVar3 + 'A');
      *pcVar5 = cVar3 + 'A';
    }
    else if (cVar3 < '4') {
      iVar6 = CONCAT31(uVar2,cVar3 + 'G');
      *pcVar5 = cVar3 + 'G';
    }
    else if (cVar3 < '>') {
      iVar6 = CONCAT31(uVar2,cVar3 + -4);
      *pcVar5 = cVar3 + -4;
    }
    else {
      if (cVar3 != '>') goto LAB_0056e607;
      iVar6 = CONCAT31(uVar2,*param_3);
      *pcVar5 = *param_3;
    }
  }
  cVar3 = param_3[2];
  goto LAB_0056e60e;
LAB_0056e607:
  if (cVar3 == '?') {
    cVar3 = param_3[1];
LAB_0056e60e:
    *pcVar5 = cVar3;
  }
  goto joined_r0x0056e5cf;
}

