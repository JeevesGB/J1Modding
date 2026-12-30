// FUN_00453373 at 00453373

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_00453373(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int *piVar5;
  int unaff_ESI;
  int unaff_EDI;
  int in_stack_00000014;
  int in_stack_00000018;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x24))();
  *(uint *)(unaff_ESI + 0x14) = (uint)(iVar1 == 0);
  iVar1 = SUB_0075dc74;
  *(int *)(unaff_ESI + 0x10) = unaff_EDI;
  if ((**(int **)(iVar1 + 0x6c) == 2) &&
     (*(int *)(*(int *)(*(int *)(iVar1 + 0x80) + 4) + 0x614) == unaff_EDI)) {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
  }
  piVar5 = *(int **)(unaff_EBX + 0x5c);
  if (piVar5 != *(int **)(unaff_EBX + 0x60)) {
    do {
      iVar1 = *piVar5;
      iVar2 = FUN_005cbe06(iVar1 + 0x38,&DAT_006eec5c);
      if (iVar2 == 0) goto LAB_004533d6;
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(unaff_EBX + 0x60));
  }
  iVar1 = 0;
LAB_004533d6:
  FUN_005ae960();
  if (DAT_0075df6c != 0) {
    FUN_005af740();
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) == 2) {
    FUN_005af740();
  }
  if (DAT_0075df6c != 0) {
    FUN_005af740();
    piVar5 = *(int **)(iVar1 + 0x11c);
    if (piVar5 != *(int **)(iVar1 + 0x120)) {
      do {
        iVar2 = *piVar5;
        iVar3 = FUN_005cbe06(&DAT_006f0874,iVar2 + 0x28);
        if (iVar3 == 0) {
          if (iVar2 != 0) {
            iVar3 = DAT_00766600;
            iVar4 = DAT_00766604;
            if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
              iVar3 = DAT_007665f0;
              iVar4 = DAT_007665f4;
            }
            if (((iVar4 - iVar3 & 0xfffffffeU) == 0) || (iVar3 == 0)) {
              if (*(undefined2 **)(iVar2 + 4) != *(undefined2 **)(iVar2 + 8)) {
                **(undefined2 **)(iVar2 + 4) = 0;
                *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
              }
            }
            else {
              FUN_00409510();
              if (&stack0x00000018 != (undefined4 *)(iVar2 + 4)) {
                    /* WARNING: Subroutine does not return */
                FUN_004093f0();
              }
              if (in_stack_00000018 != 0) {
                FUN_0059ade0();
              }
            }
          }
          break;
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(iVar1 + 0x120));
    }
  }
  *(undefined4 *)(in_stack_00000014 + 0xa8) = 0;
  *(undefined4 *)(in_stack_00000014 + 0xac) = 0;
  *(undefined4 *)(in_stack_00000014 + 0xb0) = 0;
  *(undefined4 *)(in_stack_00000014 + 0xb4) = 0;
  if (iVar1 != 0) {
    FUN_005af590(&DAT_006f0874);
  }
  *(undefined4 *)(in_stack_00000014 + 0xc) = 0x3f800000;
  return 1;
}

