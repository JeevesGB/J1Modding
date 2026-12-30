// FUN_004fa960 at 004fa960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fa960(void)

{
  int *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_ESI;
  bool bVar5;
  undefined1 local_20 [4];
  char *apcStack_1c [4];
  char *pcStack_c;
  int iStack_4;
  
  puVar1 = (undefined4 *)FUN_0059b040(local_20);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x18,8);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)thunk_FUN_00420277();
  }
  if (unaff_ESI != 0) {
    FUN_00401420();
  }
  apcStack_1c[0] = "jettexte.txt";
  apcStack_1c[1] = "jettextf.txt";
  apcStack_1c[2] = "jettextg.txt";
  apcStack_1c[3] = "jettexti.txt";
  pcStack_c = "jettexts.txt";
  (**(code **)(*in_EAX + 8))(apcStack_1c[iStack_4],piVar3);
  if ((*piVar3 != 0) && (*(int *)(*piVar3 + 8) != 0)) {
    FUN_005ae260(piVar3);
    puVar1 = (undefined4 *)piVar3[2];
    _DAT_0075e048 = *puVar1;
    DAT_0075e04c = puVar1[1];
    _DAT_0075e050 = puVar1[2];
    DAT_0075e054 = puVar1[3];
    DAT_0075e058 = puVar1[4];
    DAT_0075e05c = puVar1[5];
    _DAT_0075e060 = puVar1[6];
    _DAT_0075e064 = puVar1[7];
    DAT_0075e068 = puVar1[8];
    _DAT_0075e078 = puVar1[9];
    DAT_0075e06c = puVar1[0xd];
    DAT_0075e070 = puVar1[0xe];
    uVar4 = 0x108;
    do {
      *(undefined4 *)(uVar4 + 0x727c78) = *(undefined4 *)((uVar4 - 0xc) + piVar3[2]);
      *(undefined4 *)((int)&DAT_00727c7c + uVar4) = *(undefined4 *)((uVar4 - 8) + piVar3[2]);
      *(undefined4 *)((int)&DAT_00727c80 + uVar4) = *(undefined4 *)((uVar4 - 4) + piVar3[2]);
      *(undefined4 *)(&DAT_00727c84 + uVar4) = *(undefined4 *)(uVar4 + piVar3[2]);
      *(undefined4 *)((int)&DAT_00727c88 + uVar4) = *(undefined4 *)(piVar3[2] + 4 + uVar4);
      *(undefined4 *)((int)&DAT_00727c8c + uVar4) = *(undefined4 *)(piVar3[2] + 8 + uVar4);
      uVar4 = uVar4 + 0x18;
    } while (uVar4 < 0x168);
    iVar2 = piVar3[2];
    _DAT_0075e07c = *(undefined4 *)(iVar2 + 0x1ac);
    DAT_0075e080 = *(undefined4 *)(iVar2 + 0x1b0);
    DAT_0075e084 = *(undefined4 *)(iVar2 + 0x1b4);
    _DAT_0075e088 = *(undefined4 *)(iVar2 + 0x1b8);
    DAT_0075e08c = *(undefined4 *)(iVar2 + 0x1bc);
    DAT_0075e090 = *(undefined4 *)(iVar2 + 0x1c0);
    DAT_0075e094 = *(undefined4 *)(iVar2 + 0x1c4);
    DAT_0075e098 = *(undefined4 *)(iVar2 + 0x1c8);
    DAT_0075e09c = *(undefined4 *)(iVar2 + 0x1cc);
    DAT_0075e0a0 = *(undefined4 *)(iVar2 + 0x1d0);
    DAT_0075e0a4 = *(undefined4 *)(iVar2 + 0x1d4);
    return 1;
  }
  return 0;
}

