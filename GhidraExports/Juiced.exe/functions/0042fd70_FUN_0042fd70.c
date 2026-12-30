// FUN_0042fd70 at 0042fd70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0042fd70(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  int iStack_78;
  undefined2 *local_74;
  undefined2 *puStack_70;
  undefined1 auStack_64 [96];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x58) = 0;
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar2 = *(int *)(iVar3 + 0x34);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
  }
  FUN_005a9aa0(param_2,"ARROW",1);
  FUN_005a9950(param_2,&DAT_006eec44,1);
  FUN_005aeb60();
  FUN_005aeea0(*(undefined4 *)(param_1 + 0x5c),&DAT_00760510,0xbf800000,0,0,0xffffffff);
  iStack_78 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0xdc) + 0x58)) {
    iVar3 = 0x20;
    do {
      if (*(int *)(iVar3 + *(int *)(param_1 + 0xdc)) <
          *(int *)(*(int *)(SUB_0075dc74[0x20] + 4) + 0xc)) {
        if (local_74 != puStack_70) {
          *local_74 = 0;
          puStack_70 = local_74;
        }
        FUN_004a3a30(*(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar3),auStack_64);
        iVar2 = (**(code **)(*(int *)*SUB_0075dc74 + 8))();
        if (iVar2 == 1) {
          ppuVar5 = (undefined **)&DAT_006f3404;
        }
        else {
          ppuVar5 = &PTR_DAT_006f3400;
        }
        FUN_0059c000(ppuVar5,auStack_64);
        FUN_0040abc0();
        FUN_005aeea0(*(undefined4 *)(param_1 + 0x5c),&local_74,(float)iStack_78,0,0,0xffffffff);
      }
      iStack_78 = iStack_78 + 1;
      iVar3 = iVar3 + 8;
    } while (iStack_78 < *(int *)(*(int *)(param_1 + 0xdc) + 0x58));
  }
  *(undefined4 *)(param_1 + 0xd0) = 0xb;
  pcVar1 = (char *)(param_3 + -1);
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (pcVar4[1] != '\0');
  builtin_strncpy(pcVar4 + 1,"_WAITCYCLE1",0xc);
  if (local_74 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

