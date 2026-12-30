// FUN_0056b650 at 0056b650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0056b650(char *param_1,SOCKET *param_2,uint param_3,sockaddr *param_4)

{
  char cVar1;
  void *_Memory;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_818;
  undefined4 local_817;
  undefined4 local_813 [510];
  int local_18;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  local_18 = 0;
  if (param_2 == (SOCKET *)0x0) {
    param_2 = (SOCKET *)PTR_DAT_00719db0;
  }
  cVar1 = *param_1;
  if (cVar1 == ';') {
    if ((code *)param_2[0x37] == (code *)0x0) {
      return;
    }
    (*(code *)param_2[0x37])(param_1,param_3,param_4);
    return;
  }
  if (cVar1 == '\\') {
    FUN_0056b4e0();
    sendto(*param_2,&local_818,local_18,0,param_4,0x10);
    return;
  }
  if ((int)param_3 < 7) {
    return;
  }
  if (cVar1 != -2) {
    return;
  }
  if (param_1[1] != -3) {
    return;
  }
  if (0 < (int)param_2[0x2e]) {
    param_2[0x2e] = 0;
  }
  local_818 = param_1[2];
  local_817 = *(undefined4 *)(param_1 + 3);
  uVar3 = param_3 - 7;
  pcVar4 = param_1 + 7;
  local_18 = 5;
  switch(local_818) {
  case '\0':
    FUN_0056b130(param_2,&local_818);
    break;
  case '\x01':
    if ((0xc < (int)uVar3) && (param_2[0x2a] != 0)) {
      FUN_0056add0();
    }
    FUN_0056ad10(param_2,pcVar4);
    break;
  case '\x02':
    param_3 = uVar3;
    if (0x20 < (int)uVar3) {
      param_3 = 0x20;
    }
    local_818 = '\x05';
    pcVar5 = (char *)local_813;
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_18 = local_18 + param_3;
    break;
  default:
    goto switchD_0056b758_caseD_3;
  case '\x04':
    if (param_2[0x2e] == 0xffffffff) {
      return;
    }
    iVar2 = 0;
    do {
      if (param_1[iVar2 + 3] != *(char *)((int)param_2 + iVar2 + 0x84)) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    if ((int)uVar3 < 2) {
      return;
    }
    param_2[0x2e] = 0xffffffff;
    _Memory = (void *)FUN_00568b40();
    (*(code *)param_2[0x27])((int)*pcVar4,_Memory,param_2[0x45]);
    _free(_Memory);
    return;
  case '\x06':
    iVar2 = 0;
    do {
      if (param_1[iVar2 + 3] != *(char *)((int)param_2 + iVar2 + 0x84)) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    if ((int)uVar3 < 4) {
      return;
    }
    local_813[0] = *(undefined4 *)pcVar4;
    local_818 = '\a';
    local_18 = 9;
    iVar2 = FUN_0056b610();
    if (iVar2 == 0) {
      FUN_0056b520(param_2,param_3 + -0xb);
    }
  }
  sendto(*param_2,&local_818,local_18,0,param_4,0x10);
switchD_0056b758_caseD_3:
  return;
}

