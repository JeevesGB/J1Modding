// FUN_004c28c0 at 004c28c0

undefined4 FUN_004c28c0(undefined4 param_1)

{
  int iVar1;
  
  FUN_005a5d80(param_1);
  iVar1 = FUN_005a9910("Back_Text");
  FUN_005b2390();
  iVar1 = *(int *)(iVar1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
  iVar1 = FUN_005a9910("OPENEVENTS");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("ATTENDEVENTS");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("CLOSEDEVENTS");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("SPECIALEVENTS");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("PAYDAY");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  iVar1 = FUN_005a9910("FLYERTEXT");
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x128) = 1;
  }
  return 1;
}

