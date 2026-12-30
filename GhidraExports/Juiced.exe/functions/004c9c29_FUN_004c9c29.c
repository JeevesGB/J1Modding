// FUN_004c9c29 at 004c9c29

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c9c29(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int *piVar4;
  int iStack00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  char in_stack_00000030;
  int in_stack_00000058;
  
  iStack00000018 = in_EAX;
  FUN_0059c000();
  if ((in_stack_00000030 != '\0') &&
     (piVar4 = *(int **)(in_stack_00000058 + 0x5c), piVar4 != *(int **)(in_stack_00000058 + 0x60)))
  {
    do {
      iVar3 = *piVar4;
      iVar2 = FUN_005cbe06();
      if (iVar2 == 0) goto LAB_004c9c75;
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_stack_00000058 + 0x60));
  }
  iVar3 = 0;
LAB_004c9c75:
  *unaff_EBP = iVar3;
  if (iVar3 != 0) {
    if (in_stack_0000001c == unaff_EBX) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      FUN_0042e480();
    }
    else {
      *(undefined4 *)(iVar3 + 0x58) = 1;
    }
  }
  if (iStack00000018 < 6) {
    uVar1 = FUN_00406a25();
    return uVar1;
  }
  _DAT_00724608 = _DAT_00724608 - _DAT_0072460c * *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (_DAT_00724608 < -1.0) {
    _DAT_00724608 = 1.0;
  }
  if (*(int *)(in_stack_00000020 + 0x5c) != 0) {
    *(undefined4 *)(in_stack_00000020 + 0x5c) = 0;
    FUN_004c9d30();
  }
  return 1;
}

