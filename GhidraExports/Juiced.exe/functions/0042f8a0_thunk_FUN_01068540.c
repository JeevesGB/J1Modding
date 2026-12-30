// thunk_FUN_01068540 at 0042f8a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_01068540(int param_1)

{
  byte bVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (*(int *)(param_1 + 0xcc) == 1) {
    *(undefined4 *)(param_1 + 0xd0) = 8;
    uVar2 = _rand();
    pcVar5 = (char *)(in_EAX + -1);
    if (uVar2 % 3 == 1) {
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      builtin_strncpy(pcVar6 + 1,"_SUGGEST_PINKSLIP2",0x12);
    }
    else if (uVar2 % 3 == 2) {
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      builtin_strncpy(pcVar6 + 1,"_SUGGEST_PINKSLIP3",0x12);
    }
    else {
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      pcVar5[0] = '_';
      pcVar5[1] = 'S';
      pcVar5[2] = 'U';
      pcVar5[3] = 'G';
      pcVar6[5] = 'G';
      pcVar6[6] = 'E';
      pcVar6[7] = 'S';
      pcVar6[8] = 'T';
      *(undefined4 *)(pcVar6 + 9) = *(undefined4 *)(DAT_01056dd4 + 0x17a281);
      pcVar6[0xd] = 'K';
      pcVar6[0xe] = 'S';
      pcVar6[0xf] = 'L';
      pcVar6[0x10] = 'I';
      pcVar6[0x11] = 'P';
      pcVar6[0x12] = '1';
    }
    DAT_00714ab8 = DAT_00714ab8 + 1;
    pcVar5[0x12] = '\0';
    if (2 < DAT_00714ab8) {
      DAT_00714ab8 = 1;
    }
    return;
  }
  if (*(int *)(param_1 + 0xcc) != 2) {
    *(undefined4 *)(param_1 + 0xd0) = 8;
    LOCK();
    UNLOCK();
    return;
  }
  *(undefined4 *)(param_1 + 0xd0) = 10;
  uVar2 = _rand();
  puVar3 = (undefined4 *)(in_EAX + -1);
  if (uVar2 % 3 == 1) {
    do {
      puVar4 = puVar3;
      puVar3 = (undefined4 *)((int)puVar4 + 1);
    } while (*(char *)((int)puVar4 + 1) != '\0');
    *(undefined4 *)((int)puVar4 + 1) = 0x574f485f;
    *(undefined4 *)((int)puVar4 + 5) = 0x43554d5f;
    *(undefined2 *)((int)puVar4 + 9) = 0x3248;
    *(undefined1 *)((int)puVar4 + 0xb) = 0;
    return;
  }
  if (uVar2 % 3 == 2) {
    do {
      puVar4 = puVar3;
      puVar3 = (undefined4 *)((int)puVar4 + 1);
    } while (*(char *)((int)puVar4 + 1) != '\0');
    bVar1 = (byte)_LAB_0105958a & 0x1f;
    *(undefined4 *)((int)puVar4 + 1) =
         *(undefined4 *)(DAT_01056dd0 << bVar1 | DAT_01056dd0 >> 0x20 - bVar1);
    *(undefined4 *)((int)puVar4 + 5) = 0x43554d5f;
    *(undefined2 *)((int)puVar4 + 9) = 0x3348;
    *(undefined1 *)((int)puVar4 + 0xb) = 0;
    return;
  }
  do {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)((int)puVar4 + 1);
  } while (*(char *)((int)puVar4 + 1) != '\0');
  *(undefined4 *)((int)puVar4 + 1) = 0x574f485f;
  *(undefined4 *)((int)puVar4 + 5) = 0x43554d5f;
  *(undefined2 *)((int)puVar4 + 9) = 0x3148;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  return;
}

