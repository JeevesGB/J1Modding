// FUN_00497100 at 00497100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00497100(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  int iStack_34;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x9c);
  if (*(int *)(iVar1 + 0x82c) != 0) {
    (**(code **)(**(int **)(iVar1 + 0x82c) + 0x10))(0);
    FUN_00426a30(iVar1,*(undefined4 *)(iVar1 + 0x82c));
    if ((*(int *)(iVar1 + 0x838) - *(int *)(iVar1 + 0x834) >> 2 == *(int *)(iVar1 + 0x54)) &&
       (uVar4 = 0, *(int *)(iVar1 + 0x838) - *(int *)(iVar1 + 0x834) >> 2 != 0)) {
      do {
        FUN_0059c000("Replay%d",uVar4);
        FUN_00409370();
        iVar2 = *(int *)(*(int *)(iVar1 + 0x834) + uVar4 * 4);
        iVar3 = *(int *)(*(int *)(*(int *)(unaff_EBX + 8) + uVar4 * 4) + 0x4e4);
        *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
        *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar2 + 100);
        *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar2 + 0x68);
        *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar2 + 0x74);
        *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(iVar2 + 0x7c);
        *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar2 + 0x84);
        *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar2 + 0x88);
        FUN_005575c0();
        if (iStack_34 != 0) {
          FUN_0059ade0();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar1 + 0x838) - *(int *)(iVar1 + 0x834) >> 2));
    }
  }
  return;
}

