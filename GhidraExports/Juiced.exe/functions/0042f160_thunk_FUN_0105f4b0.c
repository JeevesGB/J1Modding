// thunk_FUN_0105f4b0 at 0042f160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0105f4b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  undefined4 uVar4;
  uint uVar5;
  int unaff_EBX;
  char *pcVar6;
  char *pcVar7;
  
  iVar3 = SUB_0075dc74;
  iVar2 = DAT_00727c20;
  iVar1 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 +
                           *(int *)(*(int *)(unaff_EBX + 0xdc) + 8) * 4) + 0x338);
  if (iVar1 == -1) {
    pcVar6 = (char *)(in_EAX + -1);
    if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) == 0) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_GREETING1",0xb);
    }
    else {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      *(undefined4 *)(pcVar7 + 1) = *(undefined4 *)(DAT_01056d08 + 0x4c82c16);
      pcVar7[5] = 'L';
      pcVar7[6] = 'L';
      pcVar7[7] = 'E';
      pcVar7[8] = 'N';
      pcVar7[9] = 'G';
      pcVar7[10] = 'E';
      pcVar7[0xb] = '_';
      pcVar7[0xc] = 'I';
      pcVar7[0xd] = 'N';
      pcVar7[0xe] = 'T';
      pcVar7[0xf] = 'R';
      pcVar7[0x10] = 'O';
      pcVar7[0x11] = '1';
      pcVar7[0x12] = '\0';
      uVar4 = thunk_FUN_010649d0(*(undefined4 *)(*(int *)(iVar3 + 0x80) + 0x6c));
      *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x374) = uVar4;
      *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x370) = 1;
    }
  }
  else if (iVar1 == 1) {
    uVar5 = _rand();
    pcVar6 = (char *)(in_EAX + -1);
    if (uVar5 % 3 == 1) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_GREETING_WON_LAST2",0x14);
    }
    else if (uVar5 % 3 == 2) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_GREETING_WON_LAST3",0x14);
    }
    else {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      *(undefined4 *)(pcVar7 + 1) = *(undefined4 *)(_DAT_01056d0c ^ 0xffe85d7e);
      pcVar7[5] = 'E';
      pcVar7[6] = 'T';
      pcVar7[7] = 'I';
      pcVar7[8] = 'N';
      pcVar7[9] = 'G';
      pcVar7[10] = '_';
      pcVar7[0xb] = 'W';
      pcVar7[0xc] = 'O';
      pcVar7[0xd] = 'N';
      pcVar7[0xe] = '_';
      pcVar7[0xf] = 'L';
      pcVar7[0x10] = 'A';
      pcVar7[0x11] = 'S';
      pcVar7[0x12] = 'T';
      pcVar7[0x13] = '1';
      pcVar7[0x14] = '\0';
    }
  }
  else {
    uVar5 = _rand();
    pcVar6 = (char *)(in_EAX + -1);
    if (uVar5 % 3 == 1) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_GREETING_LOST_LAST2",0x14);
    }
    else if (uVar5 % 3 == 2) {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      builtin_strncpy(pcVar7 + 1,"_GREETING_LOST_LAST3",0x14);
    }
    else {
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (pcVar7[1] != '\0');
      *(undefined4 *)pcVar6 = *(undefined4 *)(DAT_01056d10 >> 0xb | DAT_01056d10 << 0x15);
      pcVar7[5] = 'E';
      pcVar7[6] = 'T';
      pcVar7[7] = 'I';
      pcVar7[8] = 'N';
      pcVar7[9] = 'G';
      pcVar7[10] = '_';
      pcVar7[0xb] = 'L';
      pcVar7[0xc] = 'O';
      pcVar7[0xd] = 'S';
      pcVar7[0xe] = 'T';
      pcVar7[0xf] = '_';
      pcVar7[0x10] = 'L';
      pcVar7[0x11] = 'A';
      pcVar7[0x12] = 'S';
      pcVar7[0x13] = 'T';
      pcVar7[0x14] = '1';
    }
    pcVar6[0x14] = '\0';
  }
  DAT_00714abc = DAT_00714abc + 1;
  *(undefined4 *)(unaff_EBX + 0xd0) = 4;
  if (5 < DAT_00714abc) {
    DAT_00714abc = 1;
  }
  return;
}

