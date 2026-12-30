// FUN_005acb90 at 005acb90

undefined4 __fastcall FUN_005acb90(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = FUN_004fb960();
  iVar3 = FUN_005cbe06(uVar2,"MODEL_AUTO");
  if (iVar3 == 0) {
    FUN_005b4030(uVar1,0);
    return 1;
  }
  iVar3 = FUN_005cbe06(uVar2,"MODEL_MANUAL");
  if (iVar3 == 0) {
    FUN_005b4030(uVar1,0);
    return 1;
  }
  iVar3 = FUN_005cbe06(uVar2,"CAMERA_AUTO");
  if (iVar3 == 0) {
    FUN_005b4030(uVar1,0);
    return 1;
  }
  iVar3 = FUN_005cbe06(uVar2,"CAMERA_MANUAL");
  if (iVar3 == 0) {
    FUN_005b4030(uVar1,0);
  }
  return 1;
}

