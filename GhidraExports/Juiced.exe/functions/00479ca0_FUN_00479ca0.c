// FUN_00479ca0 at 00479ca0

undefined4 __fastcall FUN_00479ca0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x13c);
  }
  iVar1 = FUN_005a9910("M_PLAYER_NAME");
  if (iVar1 != 0) {
    if ((DAT_0075e020 != (int *)0x0) &&
       (uVar3 = 0, *(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 != 0)) {
      do {
        if (((int)uVar3 < 0) ||
           (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 <= (int)uVar3)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x11c) + uVar3 * 4);
        }
        (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(iVar2 + 0x24));
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2));
    }
    FUN_005aeb60();
  }
  if (DAT_0075e020 != (int *)0x0) {
    (**(code **)(*DAT_0075e020 + 0x14))(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return 1;
}

