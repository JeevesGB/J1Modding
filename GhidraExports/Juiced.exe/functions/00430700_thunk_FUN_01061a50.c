// thunk_FUN_01061a50 at 00430700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01061a50(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int extraout_EDX;
  int unaff_EBX;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  
  _DAT_00720f20 = 0;
  if (*(int *)(*(int *)(unaff_EBX + 0xdc) + 8) == 0) {
    piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  }
  else {
    piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x80);
  }
  iVar2 = thunk_FUN_0105ec00(*(int *)(unaff_EBX + 0xdc));
  DAT_00727c40 = *(undefined4 *)(*piVar3 + iVar2 * 4);
  if (*(int *)(*(int *)(param_1 + 0x40) + 0xbc) == 0) {
    pcVar5 = "car_stats2purple";
    FUN_007af270(&DAT_01056410,*(int *)(param_1 + 0x40));
    iVar2 = extraout_EDX - (int)pcVar5;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar2] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  *(undefined4 *)(unaff_EBX + 0xd0) = 0x10;
  pcVar5 = (char *)(in_EAX + -1);
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (pcVar4[1] != '\0');
  builtin_strncpy(pcVar4 + 1,"_WAITCYCLE1",0xc);
  return;
}

