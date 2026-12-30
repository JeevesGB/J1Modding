// FUN_00452157 at 00452157

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00452157(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_EAX;
  int *unaff_ESI;
  bool in_CF;
  int in_stack_00000010;
  int in_stack_00000060;
  
  *(undefined4 *)(unaff_ESI[-0xc] + 0x58) = 1;
  if (!in_CF) {
    *(undefined4 *)(unaff_ESI[-0x18] + 0x58) = 1;
    *(undefined4 *)(unaff_ESI[-0x12] + 0x58) = 1;
    *(undefined4 *)(unaff_ESI[-6] + 0x58) = 1;
    *(undefined4 *)(unaff_ESI[6] + 0x58) = 1;
    in_stack_00000010 = in_EAX;
    goto LAB_004523e6;
  }
  uVar2 = (&DAT_00727d20)[in_EAX];
  if (uVar2 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
    iVar1 = uVar2 * 0x208 + 0xbc + DAT_007691b0;
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_00452310;
    iVar3 = unaff_ESI[-0x12];
    FUN_005b2390();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    FUN_0044fce0(&stack0x00000018,*(undefined4 *)(iVar1 + 0x14));
    iVar1 = unaff_ESI[-6];
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    iVar1 = *unaff_ESI;
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    if ((uVar2 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
       (*(int *)(uVar2 * 0x208 + DAT_007691b0) == -1)) {
      (**(code **)(*(int *)unaff_ESI[-0x12] + 0xc))(1);
      (**(code **)(*(int *)unaff_ESI[-6] + 0xc))(1);
      (**(code **)(*(int *)*unaff_ESI + 0xc))(1);
    }
  }
  else {
LAB_00452310:
    iVar1 = unaff_ESI[-0x12];
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    iVar1 = unaff_ESI[-6];
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    iVar1 = *unaff_ESI;
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  *(int *)(in_stack_00000060 + 0xb8) = *(int *)(in_stack_00000060 + 0xb8) + 1;
LAB_004523e6:
  if (5 < in_stack_00000010 + 1) {
    return;
  }
  FUN_004203df();
  return;
}

