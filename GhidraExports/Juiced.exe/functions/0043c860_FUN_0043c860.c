// FUN_0043c860 at 0043c860

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043c860(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar5 = DAT_0075dcdc;
  local_4 = DAT_0070374c;
  *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x20) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x24) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x28) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x44) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x48) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x4c) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(*(int *)(iVar5 + 0x8c) + 0xc) = *(undefined1 *)(param_1 + 0x44);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x38) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x3c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(*(int *)(iVar5 + 0x8c) + 0x40) = *(undefined4 *)(param_1 + 0x50);
  local_8 = SUB_0075dc74;
  *(undefined1 *)(*(int *)(iVar5 + 0x8c) + 0x12) = *(undefined1 *)(param_1 + 0x54);
  FUN_0040d590();
  iVar3 = DAT_0075dcdc;
  iVar5 = **(int **)(DAT_0075dcdc + 0x8c);
  uVar2 = *(uint *)(param_1 + 0x44);
  if ((*(int *)(iVar5 + 0x4a4) - *(int *)(iVar5 + 0x4a0) & 0xfffffffcU) != 0) {
    if ((((uVar2 == 0xffffffff) || (uVar2 == 0x7f)) ||
        ((*(int *)(iVar5 + 0x4a4) - *(int *)(iVar5 + 0x4a0) & 0xfffffffcU) == 0)) ||
       ((uint)(*(int *)(iVar5 + 0x4a4) - *(int *)(iVar5 + 0x4a0) >> 2) <= uVar2)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x4a0) + uVar2 * 4) + 0x10);
    }
    *(char *)(*(int **)(DAT_0075dcdc + 0x8c) + 3) = (char)uVar2;
    FUN_0048b760(iVar3,9,uVar4);
    if (*(int *)(iVar3 + 0x130) != 0) {
      thunk_FUN_00419ca3();
      *(undefined4 *)(iVar3 + 0x130) = 0;
    }
  }
  FUN_0040d6d0();
  FUN_0048b4c0(DAT_0075dcdc,0);
  FUN_0048bb50();
  iVar5 = DAT_0075dcdc;
  FUN_0048b0a0(DAT_0075dcdc);
  FUN_0048b2f0(iVar5);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_0048c190();
  }
  else {
    FUN_0048c0a0();
  }
  iVar5 = DAT_0075dcdc;
  piVar1 = (int *)(DAT_0075dcdc + 0xf0);
  *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x2c) = *(undefined4 *)(param_1 + 0x5c);
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)(0,*(int *)(iVar5 + 0x8c) + 0x2c);
    local_8 = 1;
    (*(code *)**(undefined4 **)*piVar1)(4,&local_8);
    iVar5 = DAT_0075dcdc;
  }
  *(undefined1 *)(*(int *)(iVar5 + 0x8c) + 0xd) = *(undefined1 *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x58) < 0) {
    iVar5 = FUN_005b4d10("gen_neon");
    if (iVar5 != 0) {
      FUN_005b3e40();
    }
  }
  else {
    FUN_00436270(&PTR_PTR_0071ec68);
  }
  FUN_0048bbf0();
  FUN_0048bca0();
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

