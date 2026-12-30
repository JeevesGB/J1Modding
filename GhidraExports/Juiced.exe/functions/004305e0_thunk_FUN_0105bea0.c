// thunk_FUN_0105bea0 at 004305e0

void thunk_FUN_0105bea0(int param_1)

{
  int in_EAX;
  uint uVar1;
  undefined2 uVar2;
  int extraout_ECX;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iStack_18;
  uint uStack_14;
  
  uStack_14 = 0x105beaf;
  uVar1 = _rand();
  uStack_14 = uVar1 / 3;
  pcVar3 = (char *)(in_EAX + -1);
  if (uVar1 % 3 == 1) {
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    builtin_strncpy(pcVar4 + 1,"_RESPONCE_SEE_BONNET",0x14);
    uVar2 = 0x32;
  }
  else {
    iStack_18 = 0x454a89cd;
    uVar5 = FUN_007af270(&DAT_01056308,&iStack_18);
    if ((int)((ulonglong)uVar5 >> 0x20) == (int)uVar5 + iStack_18) {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1,"_RESPONCE_SEE_BONNET",0x14);
      uVar2 = 0x33;
    }
    else {
      do {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      *(undefined4 *)pcVar3 = *(undefined4 *)(uRam01056cd8 << 0x1a | uRam01056cd8 >> 6);
      pcVar4[5] = 'P';
      pcVar4[6] = 'O';
      pcVar4[7] = 'N';
      pcVar4[8] = 'C';
      pcVar4[9] = 'E';
      pcVar4[10] = '_';
      pcVar4[0xb] = 'S';
      pcVar4[0xc] = 'E';
      pcVar4[0xd] = 'E';
      pcVar4[0xe] = '_';
      pcVar4[0xf] = 'B';
      pcVar4[0x10] = 'O';
      pcVar4[0x11] = 'N';
      pcVar4[0x12] = 'N';
      pcVar4[0x13] = 'E';
      pcVar4[0x14] = 'T';
      uVar2 = 0x31;
      iStack_18 = extraout_ECX;
    }
  }
  *(undefined2 *)(pcVar3 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0xd0) = 0xf;
  uStack_14 = 0x105bfd8;
  FUN_005af740();
  uStack_14 = 0;
  iStack_18 = 0x105bfe4;
  FUN_005af510();
  return;
}

