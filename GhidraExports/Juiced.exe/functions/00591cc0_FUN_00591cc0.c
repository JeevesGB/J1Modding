// FUN_00591cc0 at 00591cc0

void FUN_00591cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  FUN_005967f0();
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0x444c);
  do {
    if ((*piVar4 != 0) && ((&DAT_0075c98c)[iVar3] != 0)) {
      piVar1 = (int *)(&DAT_0075c98c)[iVar3];
      iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,&LAB_005968d0,piVar1,0);
      if (iVar2 < 0) {
        FUN_00596b10("ERROR: couldn\'t enumerate objects for wheel on channel %d\n",iVar3);
      }
      else {
        *piVar4 = (&DAT_0075c98c)[iVar3];
      }
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 < 2);
  return;
}

