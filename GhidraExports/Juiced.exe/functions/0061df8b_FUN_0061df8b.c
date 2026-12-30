// FUN_0061df8b at 0061df8b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0061df8b(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  char *pcVar4;
  char local_108 [255];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar1 = 0xd;
  bVar3 = true;
  pcVar4 = param_2;
  pcVar2 = "syntax error";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *pcVar4 == *pcVar2;
    pcVar4 = pcVar4 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (!bVar3) {
    __vsnprintf(local_108,0x100,param_2,&stack0x0000000c);
    local_9 = 0;
    FUN_005fb3c6(*(int *)(param_1 + 4) + 0x18,param_1 + 0x20,0,&DAT_006f0970,local_108);
    goto LAB_0061e0b8;
  }
  if (*(int *)(param_1 + 0x40) != 0) goto LAB_0061e0b8;
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 < 10) {
    if (iVar1 != 9) {
      if (iVar1 == 0) {
        pcVar4 = "version token";
      }
      else {
        if (iVar1 == 1) {
          iVar1 = param_1 + 0x28;
          goto LAB_0061e042;
        }
        if (iVar1 < 2) {
LAB_0061e069:
          pcVar4 = "token";
        }
        else if (iVar1 < 5) {
          pcVar4 = "integer constant";
        }
        else {
          if (8 < iVar1) goto LAB_0061e069;
          pcVar4 = "float constant";
        }
      }
      goto LAB_0061e083;
    }
    iVar1 = *(int *)(param_1 + 0x28);
LAB_0061e042:
    __snprintf(local_108,0x100,"token \'%s\'",iVar1);
  }
  else {
    if (iVar1 == 10) {
      pcVar4 = "string constant";
    }
    else if (iVar1 == 0xc) {
      pcVar4 = "end of line";
    }
    else {
      if (iVar1 != 0xd) goto LAB_0061e069;
      pcVar4 = "end of file";
    }
LAB_0061e083:
    __snprintf(local_108,0x100,pcVar4);
  }
  FUN_005fb3c6(*(int *)(param_1 + 4) + 0x18,(int *)(param_1 + 0x20),3000,
               "syntax error: unexpected %s",local_108);
LAB_0061e0b8:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return;
}

