// FUN_005bdc20 at 005bdc20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005bdc20(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EBX;
  int *unaff_ESI;
  int unaff_EDI;
  bool bVar5;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_0000012c;
  
  iVar3 = in_stack_00000010;
  do {
    while( true ) {
      uVar4 = (**(code **)(**(int **)(unaff_ESI[2] + unaff_EBX * 4) + 0xb4))();
      switch(uVar4) {
      case 0:
        FUN_005be840(*(undefined4 *)(unaff_ESI[2] + unaff_EBX * 4),unaff_EDI);
        break;
      case 1:
        FUN_005be8c0(*(undefined4 *)(unaff_ESI[2] + unaff_EBX * 4),unaff_EDI);
        break;
      case 2:
        FUN_005be8c0(*(undefined4 *)(unaff_ESI[2] + unaff_EBX * 4),unaff_EDI);
        break;
      case 3:
        FUN_005be940(*(undefined4 *)(unaff_ESI[2] + unaff_EBX * 4),unaff_EDI);
      }
      if (iVar3 == 0) {
        if (unaff_EDI != 0) {
          if ((*(int *)(unaff_EDI + 0x88) == -1) &&
             (*(undefined4 **)(unaff_EDI + 0x90) != (undefined4 *)0x0)) {
            (**(code **)**(undefined4 **)(unaff_EDI + 0x90))(1);
          }
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      unaff_EBX = unaff_EBX + 1;
      if ((uint)unaff_ESI[3] <= unaff_EBX) {
        *(int *)(unaff_ESI[0x2c] + 8) = in_stack_0000001c + in_stack_00000020;
        return 1;
      }
      in_stack_00000014 = 0;
      if (iVar3 == 0) break;
      iVar1 = (**(code **)(**(int **)(unaff_ESI[2] + unaff_EBX * 4) + 0x74))();
      unaff_EDI = iVar3 + iVar1 * 0xa4;
    }
    iVar3 = *in_stack_0000012c;
    iVar1 = *unaff_ESI;
    uVar4 = (**(code **)(**(int **)(unaff_ESI[2] + unaff_EBX * 4) + 0x74))();
    uVar4 = (**(code **)(iVar1 + 0x5c))(uVar4);
    (**(code **)(iVar3 + 0x18))(uVar4);
    puVar2 = (undefined4 *)FUN_0059b110(&stack0x00000010);
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0xa4,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      unaff_EDI = 0;
    }
    else {
      unaff_EDI = FUN_005c1810(iVar3,in_stack_00000014);
    }
    iVar3 = in_stack_00000010;
  } while (in_stack_00000018 == 0);
  FUN_00401420();
  in_stack_00000018 = 0;
  uVar4 = FUN_005bdc20();
  return uVar4;
}

