// FUN_00567a30 at 00567a30

void FUN_00567a30(void)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  lVar2 = _atol(pcVar1);
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _atol(pcVar1);
  FUN_00567890();
  iVar3 = FUN_005679f0(0);
  if (iVar3 != -1) {
    *(long *)(*(int *)(DAT_0075e498 + 8) * iVar3 + 8 + *(int *)(DAT_0075e498 + 0x14)) = lVar2;
    FUN_00567e20(iVar3,0);
  }
  return;
}

