// FUN_004e8fb0 at 004e8fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e8fb0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  uint local_210;
  undefined4 *local_20c;
  
  DAT_0075df70 = 9;
  _strncpy(&DAT_0075df80,(char *)(param_1 + 1),0x20);
  DAT_0075df9f = 0;
  iVar4 = *(int *)(SUB_0075dc74 + 0x6c);
  _strncpy((char *)(iVar4 + 0x10),&DAT_0075df80,0x20);
  *(undefined1 *)(iVar4 + 0x2f) = 0;
  _strncpy(&DAT_0075dfa0,(char *)(param_1 + 0x21),0x20);
  DAT_0075dfbf = 0;
  iVar4 = *(int *)(SUB_0075dc74 + 0x6c);
  _strncpy((char *)(iVar4 + 0x30),&DAT_0075dfa0,0x20);
  iVar7 = SUB_0075dc74;
  *(undefined1 *)(iVar4 + 0x4f) = 0;
  DAT_0075dfc8 = *(undefined4 *)(param_1 + 0x4c);
  DAT_0075dfc4 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(*(int *)(iVar7 + 0x6c) + 0x70) = DAT_0075dfc8;
  *(undefined4 *)(*(int *)(iVar7 + 0x6c) + 0x6c) = DAT_0075dfc4;
  DAT_0075dfcc = *(int *)(param_1 + 0x54);
  DAT_0075dfc0 = *(undefined4 *)(param_1 + 0x44);
  fVar3 = (float)DAT_0075dfcc;
  *(float *)(*(int *)(iVar7 + 100) + 100) = fVar3;
  *(float *)(*(int *)(iVar7 + 0x6c) + 0x60) = fVar3;
  thunk_FUN_004e8667();
  DAT_0075df7c = *(undefined4 *)(param_1 + 0x58);
  local_210 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    local_20c = (undefined4 *)(param_1 + 300);
    pcVar11 = (char *)(param_1 + 0x90);
    puVar8 = (undefined4 *)(param_1 + 0x60);
    do {
      uVar5 = *puVar8;
      uVar2 = puVar8[6];
      iVar4 = thunk_FUN_0105de20(uVar5);
      if (iVar4 == 0) {
        uVar5 = thunk_FUN_01066410(uVar5,uVar2);
        if (DAT_007691b4 == DAT_007691bc) {
          thunk_FUN_01064a10(&DAT_007691b0,DAT_007691b4,uVar5,1,1);
        }
        else {
          if (DAT_007691b4 != 0) {
            thunk_FUN_0105cf60(uVar5);
          }
          DAT_007691b4 = DAT_007691b4 + 0x208;
        }
        iVar4 = DAT_007691b4 + -0x208;
      }
      cVar1 = *pcVar11;
      psVar6 = (short *)(iVar4 + 0x14);
      iVar7 = 0x1a;
      pcVar9 = pcVar11;
      while ((cVar1 != '\0' && (iVar7 != 0))) {
        pcVar9 = pcVar9 + 1;
        *psVar6 = (short)cVar1;
        cVar1 = *pcVar9;
        psVar6 = psVar6 + 1;
        iVar7 = iVar7 + -1;
      }
      pcVar11 = pcVar11 + 0x1a;
      *psVar6 = 0;
      *(undefined2 *)(iVar4 + 0x46) = 0;
      puVar10 = local_20c;
      puVar12 = (undefined4 *)(iVar4 + 0x48);
      for (iVar7 = 0x1d; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined4 *)(iVar4 + 0xdc) = puVar8[0xe1];
      *(undefined4 *)(iVar4 + 0xd4) = puVar8[0xed];
      *(undefined4 *)(iVar4 + 0xd0) = puVar8[0xe7];
      *(undefined4 *)(iVar4 + 0xc4) = puVar8[0xf3];
      *(undefined4 *)(iVar4 + 0xbc) = 0;
      local_20c = local_20c + 0x1d;
      local_210 = local_210 + 1;
      puVar8 = puVar8 + 1;
    } while (local_210 < *(uint *)(param_1 + 0x5c));
  }
  _DAT_0075dff8 = 0;
  _DAT_0075dffc = 0;
  DAT_0075e004 = 0;
  return;
}

