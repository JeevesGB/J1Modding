// FUN_00432140 at 00432140

void FUN_00432140(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int unaff_EBX;
  char *pcVar3;
  char *pcVar4;
  
  uVar1 = _rand();
  pcVar3 = (char *)(in_EAX + -1);
  if (uVar1 % 3 == 1) {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_WINS_CA",8);
    uVar2._0_1_ = 'S';
    uVar2._1_1_ = 'H';
    uVar2._2_1_ = '2';
    uVar2._3_1_ = '\0';
  }
  else {
    if (uVar1 % 3 == 2) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_WINS_CASH3",0xc);
      goto LAB_004321d5;
    }
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_WINS_CA",8);
    uVar2._0_1_ = 'S';
    uVar2._1_1_ = 'H';
    uVar2._2_1_ = '1';
    uVar2._3_1_ = '\0';
  }
  *(undefined4 *)(pcVar3 + 8) = uVar2;
LAB_004321d5:
  DAT_00714ad8 = DAT_00714ad8 + 1;
  if (5 < DAT_00714ad8) {
    DAT_00714ad8 = 1;
  }
  *(uint *)(unaff_EBX + 0xd0) = (uint)(*(int *)(unaff_EBX + 0xcc) == 1) * 2 + 0x15;
  return;
}

