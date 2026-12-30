// FUN_004833f0 at 004833f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004833f0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x88) == 5) {
    puVar3 = (undefined *)FUN_005af7a0();
    if (puVar3 != (undefined *)0x0) {
      _DAT_007678c8 = FUN_00424210(*(undefined4 *)(puVar3 + 0x24));
      if (puVar3 != &DAT_007678c8) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      LOCK();
      UNLOCK();
      FUN_005a86c0("CLICK",iRam01056ffc + -0x2fe0e);
      iVar2 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar4 = "opts_songlist";
        *(undefined4 *)(iVar2 + 0xbc) = 7;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar2 + -0x6f2864] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
    }
  }
  else if (*(int *)(param_1 + 0x88) == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "opts_audio";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f2984] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
    _DAT_007678c8 = DAT_007678a4;
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  return 1;
}

