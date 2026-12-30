// FUN_005fc388 at 005fc388

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005fc388(undefined4 *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char local_1008 [255];
  undefined1 local_f09;
  undefined4 uStackY_38;
  undefined4 uStackY_34;
  undefined4 *puStackY_30;
  undefined4 uStackY_2c;
  undefined *puStackY_28;
  char *pcStackY_24;
  
  thunk_FUN_0041c387();
  iVar1 = 0xd;
  bVar4 = true;
  param_1[0x13] = 1;
  pcVar2 = param_2;
  pcVar3 = "syntax error";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    FUN_005fb62b();
    if (param_1[4] == 9) {
      if (param_1[0x15] == 0x7e7) {
        pcStackY_24 = (char *)*param_1;
        puStackY_28 = (undefined *)0x5fc3ed;
        FUN_005fb3c6();
      }
      if (param_1[0x15] == 0x7e8) {
        pcStackY_24 = (char *)*param_1;
        puStackY_28 = (undefined *)0x5fc40b;
        FUN_005fb3c6();
      }
    }
  }
  else {
    pcStackY_24 = (char *)0x5fc428;
    __vsnprintf(local_1008,0x1000,param_2,&stack0x0000000c);
    pcStackY_24 = local_1008;
    puStackY_28 = &DAT_006f0970;
    uStackY_2c = 0;
    puStackY_30 = param_1 + 4;
    uStackY_34 = *param_1;
    local_f09 = 0;
    uStackY_38 = 0x5fc448;
    FUN_005fb3c6();
  }
  return;
}

