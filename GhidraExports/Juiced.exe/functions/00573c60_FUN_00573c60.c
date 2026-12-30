// FUN_00573c60 at 00573c60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00573c60(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *unaff_EDI;
  undefined4 *puStack_284;
  char acStack_27c [36];
  char acStack_258 [84];
  char acStack_204 [512];
  undefined4 local_4;
  
  iVar2 = *unaff_EDI;
  local_4 = DAT_0070374c;
  pcVar6 = (char *)(param_1 + 0x80);
  iVar7 = 0;
  do {
    uVar3 = _rand();
    iVar8 = iVar7 + 1;
    pcVar6[iVar7] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789"[uVar3 % 0x3e];
    iVar7 = iVar8;
  } while (iVar8 < 0x20);
  pcVar6[iVar8] = '\0';
  pcVar4 = (char *)(param_1 + 0x1c2);
  if (*(char *)(param_1 + 0x1c2) == '\0') {
    pcVar4 = (char *)(iVar2 + 0x195);
  }
  pcVar5 = pcVar4 + 1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar7 = param_1 + 0xa1;
  FUN_0056f0a0((int)pcVar4 - (int)pcVar5,iVar7);
  pcVar4 = (char *)(param_1 + 0xc2);
  pcVar5 = pcVar4;
  if ((*pcVar4 == '\0') && (pcVar5 = (char *)(iVar2 + 0x12f), *(char *)(iVar2 + 0x12f) == '\0')) {
    _sprintf(acStack_258,"%s@%s",iVar2 + 0x110,iVar2 + 0x162);
    pcVar5 = acStack_258;
  }
  _sprintf(acStack_204,"%s%s%s%s%s%s",iVar7,"                                                ",
           pcVar5,pcVar6,param_1,iVar7);
  pcVar5 = acStack_204;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_0056f0a0((int)pcVar5 - (int)(acStack_204 + 1),acStack_27c);
  if ((*(int *)(iVar2 + 0x100) != 0) && (FUN_00576ae0(), puStack_284 != (undefined4 *)0x0)) {
    *(undefined4 *)(iVar2 + 0x1b8) = puStack_284[1];
    *(undefined4 *)(iVar2 + 0x1bc) = *puStack_284;
  }
  FUN_00572f60();
  FUN_00572f60();
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  if (*pcVar4 == '\0') {
    pcVar6 = (char *)(iVar2 + 0x12f);
    if (*(char *)(iVar2 + 0x12f) == '\0') {
      FUN_00572f60();
      pcVar6 = (char *)(iVar2 + 0x110);
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_00572f60();
      FUN_00572f60();
      pcVar6 = (char *)(iVar2 + 0x162);
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    else {
      FUN_00572f60();
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  else {
    FUN_00572f60();
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  FUN_00572f60();
  if (*(int *)(iVar2 + 0x1b8) != 0) {
    FUN_00572f60();
    FUN_00573030();
  }
  if (*(int *)(iVar2 + 0x1bc) != 0) {
    FUN_00572f60();
    FUN_00573030();
  }
  FUN_00572f60();
  pcVar6 = acStack_27c;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  if (*(int *)(iVar2 + 0x10c) == 1) {
    FUN_00572f60();
  }
  FUN_00572f60();
  ntohs(*(u_short *)(iVar2 + 0x224));
  FUN_00573030();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  pcVar6 = &DAT_007a3360;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  FUN_00572f60();
  return 0;
}

