// FUN_00643d13 at 00643d13

void FUN_00643d13(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = param_1;
  if (7 < *(byte *)(param_1 + 0x11c)) goto LAB_00643d84;
  uVar2 = (uint)*(byte *)(param_1 + 0x11c);
  iVar3 = -uVar2 + 8;
  FUN_00645db9(param_1,uVar2 + 0x20 + param_2,iVar3);
  *(undefined1 *)(iVar1 + 0x11c) = 8;
  iVar3 = FUN_00643195(param_2 + 0x20,uVar2,iVar3);
  if (iVar3 == 0) goto LAB_00643d84;
  if (uVar2 < 4) {
    iVar3 = FUN_00643195(param_2 + 0x20,uVar2,-uVar2 + 4);
    if (iVar3 == 0) goto LAB_00643d79;
    pcVar4 = "Not a PNG file";
  }
  else {
LAB_00643d79:
    pcVar4 = "PNG file corrupted by ASCII conversion";
  }
  FUN_006430f5(iVar1,pcVar4);
LAB_00643d84:
  FUN_00645db9(iVar1,&param_1,4);
  FUN_00678854(&param_1);
  FUN_00643244(iVar1);
  FUN_00678898(iVar1,iVar1 + 0x10c,4);
  FUN_00409f95();
  return;
}

