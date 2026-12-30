// FUN_00478920 at 00478920

undefined4 __fastcall FUN_00478920(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar2 + 0x13c);
  }
  iVar2 = FUN_005a9910("M_HOST_NAME");
  if (iVar2 != 0) {
    uVar4 = 0;
    if (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 != 0) {
      do {
        if (((int)uVar4 < 0) ||
           (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= (int)uVar4)) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)(iVar2 + 0x11c) + uVar4 * 4);
        }
        if (*(int *)(iVar3 + 0x24) != -1) {
          piVar1 = (int *)(DAT_0079d29c + *(int *)(iVar3 + 0x24) * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2));
    }
    FUN_005aeb60();
  }
  if (*(int *)(param_1 + 0x14) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(param_1 + 0x14) * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return 1;
}

