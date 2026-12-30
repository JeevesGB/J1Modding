// thunk_FUN_0105d8d0 at 004b62f0

char * thunk_FUN_0105d8d0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                         undefined4 param_5,int param_6,undefined4 *param_7,undefined4 param_8,
                         undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 extraout_EDX;
  int unaff_EBX;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  piVar4 = (int *)(unaff_EBX + 0xb0);
  do {
    if ((((piVar4[-0x22] != 0) && (*piVar4 == param_6)) && (piVar4[-0x21] == param_1)) &&
       (iVar2 = FUN_005cbe06(param_2,piVar4 + -0x20), iVar2 == 0)) {
      return (char *)0x0;
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 0x2f;
  } while (iVar5 < 10);
  pcVar3 = (char *)0x0;
  piVar4 = (int *)(unaff_EBX + 0x28);
  while (*piVar4 != 0) {
    pcVar3 = pcVar3 + 1;
    piVar4 = piVar4 + 0x2f;
    if (9 < (int)pcVar3) {
      return pcVar3;
    }
  }
  iVar5 = unaff_EBX + (int)pcVar3 * 0xbc;
  *(undefined4 *)(iVar5 + 0xd0) = param_9;
  *(undefined4 *)(iVar5 + 0xd4) = param_10;
  *(undefined4 *)(iVar5 + 0xcc) = param_8;
  uVar6 = (uint)(param_7 == (undefined4 *)(iVar5 + 0xbc)) * 0x40;
  FUN_007af270(&DAT_01056374,iVar5);
  *(undefined4 *)(iVar5 + 0xd8) = extraout_EDX;
  *(int *)(iVar5 + 0xb0) = param_6;
  if ((uVar6 & 0x40) != 0) {
    *(undefined4 *)(iVar5 + 0xb4) = param_4;
    *(undefined4 *)(iVar5 + 0xdc) = param_3;
    *(int *)(iVar5 + 0x2c) = param_1;
    *(undefined4 *)(iVar5 + 0xb8) = param_5;
    iVar5 = (iVar5 + 0x30) - (int)param_2;
    do {
      cVar1 = *param_2;
      param_2[iVar5] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    return param_2;
  }
  LOCK();
  UNLOCK();
  return (char *)*param_7;
}

