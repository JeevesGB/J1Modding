// FUN_004668a0 at 004668a0

void __fastcall FUN_004668a0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_005a9910("SPLASH");
  if (iVar1 != 0) {
    FUN_005aa180(0);
    bVar2 = DAT_0075e0dc != 0;
    *(undefined4 *)(iVar1 + 0x114) = 0x3f800000;
    if (bVar2) {
      *(undefined4 *)(iVar1 + 0xa4) = 0;
      *(undefined4 *)(iVar1 + 0xa8) = 0x3d4ccccd;
      *(undefined4 *)(iVar1 + 0x94) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x98) = 0x3f666666;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

