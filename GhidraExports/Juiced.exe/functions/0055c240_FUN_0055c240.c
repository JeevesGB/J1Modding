// FUN_0055c240 at 0055c240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c240(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f93d8;
  psVar3 = (short *)&DAT_0075e1d0;
  puVar5 = &DAT_0075e270;
  sVar2 = _DAT_0075e210;
  sVar1 = _DAT_0075e1d0;
  while (_DAT_0075e210 = sVar2, sVar1 != 0) {
    *puVar5 = (char)*psVar3;
    psVar3 = psVar3 + 1;
    puVar5 = puVar5 + 1;
    sVar2 = _DAT_0075e210;
    sVar1 = *psVar3;
  }
  *puVar5 = 0;
  psVar3 = (short *)&DAT_0075e210;
  puVar5 = &DAT_0075e370;
  while (sVar2 != 0) {
    *puVar5 = (char)*psVar3;
    psVar3 = psVar3 + 1;
    puVar5 = puVar5 + 1;
    sVar2 = *psVar3;
  }
  *puVar5 = 0;
  iVar4 = thunk_FUN_0042026c(0);
  if (iVar4 == 6) {
    DAT_0075e258 = 1;
  }
  iVar4 = FUN_005647e0();
  if (iVar4 == 0) {
    *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x40;
  }
  iVar4 = FUN_0055c440();
  if (iVar4 == 0) {
    *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x40;
  }
  return;
}

