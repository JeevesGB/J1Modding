// FUN_005967f0 at 005967f0

int FUN_005967f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((&DAT_0075c98c)[iVar2] != 0) {
      iVar1 = (**(code **)(*(int *)(&DAT_0075c98c)[iVar2] + 0x2c))
                        ((int *)(&DAT_0075c98c)[iVar2],&DAT_006e842c);
      if (iVar1 < 0) {
        FUN_00596b10("ERROR: couldn\'t set data format for wheel on channel %d\n",iVar2);
        return iVar1;
      }
      iVar1 = (**(code **)(*(int *)(&DAT_0075c98c)[iVar2] + 0x34))((int *)(&DAT_0075c98c)[iVar2]);
      if (iVar1 < 0) {
        FUN_00596b10("ERROR: couldn\'t set cooperative level for wheel on channel %d\n",iVar2);
        return iVar1;
      }
    }
    iVar2 = iVar2 + 1;
    if (1 < iVar2) {
      return 0;
    }
  } while( true );
}

