// FUN_004d73c0 at 004d73c0

void FUN_004d73c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  
  FUN_004094b0();
  uVar6 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  iVar5 = iVar1;
  FUN_005aeb60();
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x100) = 1;
  if (0 < *(int *)(iVar1 + 0x5f0)) {
    FUN_00409370();
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_005aeea0(*(undefined4 *)(param_1 + 0x24),&DAT_0075ea9c,0x4479c000,0,0,0xffffffff);
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x11c);
  do {
    if (puVar4 == *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x120)) {
LAB_004d7556:
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x5f0)) {
        do {
          iVar2 = *(int *)(param_1 + 0x24);
          if ((iVar3 < 0) || (*(int *)(iVar2 + 0x120) - *(int *)(iVar2 + 0x11c) >> 2 <= iVar3)) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x11c) + iVar3 * 4);
          }
          iVar3 = iVar3 + 1;
          *puVar4 = 1;
        } while (iVar3 < *(int *)(iVar1 + 0x5f0));
      }
      if (local_20 != 0) {
        FUN_0059ade0(iVar5,uVar6);
      }
      return;
    }
    if (((undefined4 *)*puVar4)[9] == 0x4479c000) {
      *(undefined4 *)*puVar4 = 0;
      goto LAB_004d7556;
    }
    puVar4 = puVar4 + 1;
  } while( true );
}

