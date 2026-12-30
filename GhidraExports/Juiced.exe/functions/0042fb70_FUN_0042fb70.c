// FUN_0042fb70 at 0042fb70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0042fb70(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_54;
  
  FUN_004094b0();
  *(undefined4 *)(*(int *)(param_2 + 0x5c) + 0x58) = 0;
  iVar1 = *(int *)(param_2 + 0x5c);
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  FUN_005aeb60();
  FUN_005aeea0(*(undefined4 *)(param_2 + 0x5c),&DAT_00760bc0,0,&PTR_DAT_006eeb7c,0,0xffffffff);
  if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
    FUN_005aeea0(*(undefined4 *)(param_2 + 0x5c),&DAT_00760bd0,0,&DAT_006eeb78,0,0xffffffff);
  }
  FUN_005aeea0(*(undefined4 *)(param_2 + 0x5c),&DAT_00760bb0,0,"lower",0,0xffffffff);
  FUN_005aeea0(*(undefined4 *)(param_2 + 0x5c),&DAT_00760ba0,0,"raise",0,0xffffffff);
  if (*(int *)(param_2 + 0x2c) < *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005a9aa0(param_3,"ARROW",1);
  pcVar3 = (char *)(param_1 + -1);
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (pcVar4[1] != '\0');
  builtin_strncpy(pcVar4 + 1,"_WAITCYCLE1",0xc);
  *(undefined4 *)(param_2 + 0xd0) = 9;
  FUN_005a9aa0(param_3,&DAT_006eec44,1);
  if (*(int *)(param_2 + 0x60) != 0) {
    if (*(int *)(param_2 + 0xcc) == 0) {
      *(int *)(param_2 + 0x68) = (int)ROUND(*(float *)(*(int *)(param_2 + 0xdc) + 0x1c));
    }
    else if (*(int *)(param_2 + 0xcc) == 1) {
      FUN_005b15a0();
    }
  }
  if (local_54 != 0) {
    FUN_0059ade0();
  }
  return;
}

