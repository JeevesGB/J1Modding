// thunk_FUN_01060420 at 004323d0

void thunk_FUN_01060420(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int in_EAX;
  uint uVar4;
  char *pcVar5;
  
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x58) = 0;
  iVar1 = *(int *)(param_1 + 0x5c);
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
  FUN_005aeea0(*(undefined4 *)(param_1 + 0x5c),&DAT_0075ef5c,0);
  FUN_005aeea0(*(undefined4 *)(param_1 + 0x5c),&DAT_00760510,0);
  FUN_005a9aa0();
  *(undefined4 *)(param_1 + 0x1c) = 1;
  uVar4 = _rand();
  pcVar3 = (char *)(in_EAX + -1);
  if (uVar4 % 3 != 1) {
    return;
  }
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (pcVar5[1] != '\0');
  builtin_strncpy(pcVar5 + 1,"_SUGGEST_PINKSLIP2",0x13);
  *(undefined4 *)(param_1 + 0xd0) = 9;
  return;
}

