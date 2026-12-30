// FUN_00567b50 at 00567b50

void FUN_00567b50(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _atol(pcVar1);
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _atol(pcVar1);
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _atol(pcVar1);
  pcVar1 = (char *)FUN_00567890();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  _atol(pcVar1);
  iVar2 = FUN_005679f0(1);
  if (iVar2 != -1) {
    pcVar1 = (char *)FUN_00567890();
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "";
    }
    lVar3 = _atol(pcVar1);
    iVar4 = FUN_005ca650();
    if (iVar4 == 0) {
      FUN_00567e20(iVar2,0);
      return;
    }
    FUN_00567e20(iVar2,lVar3);
  }
  return;
}

