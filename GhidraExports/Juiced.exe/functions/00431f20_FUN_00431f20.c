// FUN_00431f20 at 00431f20

void __fastcall FUN_00431f20(int param_1)

{
  int in_EAX;
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  
  *(int *)(in_EAX + 0xc4) = *(int *)(in_EAX + 0xc4) + 1;
  if (*(int *)(in_EAX + 0xc4) < 10) {
    uVar1 = _rand();
    uVar1 = uVar1 % 100;
    pcVar3 = (char *)(param_1 + -1);
    if (uVar1 < 0x14) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_WAITCYCLE1",0xc);
      return;
    }
    if (uVar1 < 0x28) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_WAITCYCLE2",0xc);
      return;
    }
    if (uVar1 < 0x3c) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_WAITCYCLE3",0xc);
      return;
    }
    if (0x4a < uVar1) {
      if (uVar1 < 0x55) {
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (pcVar4[1] != '\0');
        builtin_strncpy(pcVar4 + 1,"_YAWN1",7);
        return;
      }
      if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (pcVar4[1] != '\0');
        builtin_strncpy(pcVar4 + 1,"_SIGH1",7);
        return;
      }
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_COUGH1",8);
      return;
    }
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_COUGH1",8);
    return;
  }
  *(undefined4 *)(in_EAX + 0xc4) = 0;
  pcVar3 = (char *)(param_1 + -1);
  if (DAT_00714ab4 == 2) {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_IMPATIE",8);
    uVar2._0_1_ = 'N';
    uVar2._1_1_ = 'T';
    uVar2._2_1_ = '1';
    uVar2._3_1_ = '\0';
  }
  else {
    if (DAT_00714ab4 == 3) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_IMPATIENT3",0xc);
      goto LAB_00432124;
    }
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_IMPATIE",8);
    uVar2._0_1_ = 'N';
    uVar2._1_1_ = 'T';
    uVar2._2_1_ = '2';
    uVar2._3_1_ = '\0';
  }
  *(undefined4 *)(pcVar3 + 8) = uVar2;
LAB_00432124:
  DAT_00714ab4 = DAT_00714ab4 + 1;
  if (DAT_00714ab4 == 4) {
    DAT_00714ab4 = 0;
  }
  return;
}

