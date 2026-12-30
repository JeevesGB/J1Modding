// FUN_004e8df0 at 004e8df0

void FUN_004e8df0(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int unaff_ESI;
  
  if (DAT_0075df74 < *(uint *)(unaff_ESI + 8)) {
    FUN_004e7dc0();
    DAT_0075df70 = *(undefined4 *)(unaff_ESI + 4);
    DAT_0075df74 = *(undefined4 *)(unaff_ESI + 8);
    _strncpy(&DAT_0075df80,(char *)(unaff_ESI + 0xc),0x20);
    DAT_0075df9f = 0;
    iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
    _strncpy((char *)(iVar1 + 0x10),&DAT_0075df80,0x20);
    *(undefined1 *)(iVar1 + 0x2f) = 0;
    _strncpy(&DAT_0075dfa0,(char *)(unaff_ESI + 0x2c),0x20);
    DAT_0075dfbf = 0;
    iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
    _strncpy((char *)(iVar1 + 0x30),&DAT_0075dfa0,0x20);
    iVar3 = SUB_0075dc74;
    *(undefined1 *)(iVar1 + 0x4f) = 0;
    DAT_0075dfc8 = *(undefined4 *)(unaff_ESI + 0x54);
    DAT_0075dfc4 = *(undefined4 *)(unaff_ESI + 0x50);
    *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x70) = DAT_0075dfc8;
    *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x6c) = DAT_0075dfc4;
    DAT_0075dfcc = *(int *)(unaff_ESI + 0x5c);
    DAT_0075dfc0 = *(undefined4 *)(unaff_ESI + 0x4c);
    fVar2 = (float)DAT_0075dfcc;
    *(float *)(*(int *)(iVar3 + 100) + 100) = fVar2;
    *(float *)(*(int *)(iVar3 + 0x6c) + 0x60) = fVar2;
    thunk_FUN_004e8667();
    return;
  }
  return;
}

