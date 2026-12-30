// FUN_0042d770 at 0042d770

void FUN_0042d770(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  iVar4 = SUB_0075dc74;
  iVar3 = *(int *)(SUB_0075dc74 + 0x8c);
  piVar1 = (int *)(iVar3 + (*(int *)(iVar3 + 0x5120) * 5 + *(int *)(iVar3 + 0x511c)) * 0xd4);
  *(undefined4 *)(iVar3 + 0x5124) = 0;
  *(undefined4 *)(iVar3 + 0x512c) = 0;
  *(undefined4 *)(iVar3 + 0x53c8) = 0;
  *(undefined4 *)(iVar3 + 0x53cc) = 0;
  *(undefined4 *)(iVar3 + 0x53d0) = 0;
  *(undefined4 *)(iVar3 + 0x53d4) = 0;
  if (*piVar1 == 0) {
    switch(piVar1[3]) {
    case 0:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 0;
      iVar3 = *(int *)(iVar4 + 0x6c);
      *(int *)(iVar3 + 0x74) = piVar1[4];
      *(undefined4 *)(iVar3 + 0x7c) = 1;
      break;
    case 1:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 1;
      iVar3 = *(int *)(iVar4 + 0x6c);
      *(int *)(iVar3 + 0x74) = piVar1[4];
      *(undefined4 *)(iVar3 + 0x7c) = 1;
      break;
    case 2:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 2;
      iVar3 = *(int *)(iVar4 + 0x6c);
      *(int *)(iVar3 + 0x78) = piVar1[4];
      *(undefined4 *)(iVar3 + 0x7c) = 1;
      break;
    case 3:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 4;
      piVar1[6] = 9999;
    }
  }
  else {
    switch(*piVar1) {
    case 2:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 4;
      piVar1[6] = 9999;
      break;
    case 3:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 7;
      break;
    case 4:
      *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 4) = 5;
      break;
    case 5:
      iVar3 = *(int *)(iVar4 + 0x6c);
      bVar6 = DAT_0075df6c == 0;
      *(undefined4 *)(iVar3 + 4) = 6;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(uint *)(iVar3 + 0xc) = (uint)bVar6 * 2 + 1;
    }
  }
  *(int *)(*(int *)(iVar4 + 0x6c) + 0x50) = piVar1[6];
  iVar3 = *(int *)(iVar4 + 0x6c);
  _strncpy((char *)(iVar3 + 0x10),&DAT_00710a3c + piVar1[5] * 0x94,0x20);
  iVar4 = SUB_0075dc74;
  *(undefined1 *)(iVar3 + 0x2f) = 0;
  iVar3 = *(int *)(iVar4 + 0x6c);
  _strncpy((char *)(iVar3 + 0x30),&DAT_00710a7c + piVar1[5] * 0x94,0x20);
  iVar4 = SUB_0075dc74;
  *(undefined1 *)(iVar3 + 0x4f) = 0;
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x58) = 1;
  *(int *)(*(int *)(iVar4 + 0x6c) + 0x6c) = piVar1[8];
  *(int *)(*(int *)(iVar4 + 0x6c) + 0x70) = piVar1[7];
  iVar3 = *(int *)(iVar4 + 0x6c);
  if (*(int *)(iVar3 + 4) == 6) {
    *(undefined4 *)(iVar3 + 0x54) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(*(int *)(iVar4 + 100) + 0x84);
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (*(int *)(iVar3 + 0xbc) == 0) {
    *(undefined4 *)(iVar3 + 0xbc) = 1;
    pcVar5 = "loading";
    do {
      cVar2 = *pcVar5;
      pcVar5[iVar3 + -0x6edc3c] = cVar2;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
  }
  if (*piVar1 != 0) {
    *(undefined4 *)(*(int *)(DAT_00727c20 + 0x60) + 0x10) = 1;
    return;
  }
  if (piVar1[3] != 3) {
    *(undefined4 *)(*(int *)(DAT_00727c20 + 0x60) + 0x10) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(iVar4 + 0x6c) + 0x60) = 0x40400000;
  thunk_FUN_0040af85();
  *(undefined4 *)(*(int *)(DAT_00727c20 + 0x60) + 0x10) = 1;
  return;
}

