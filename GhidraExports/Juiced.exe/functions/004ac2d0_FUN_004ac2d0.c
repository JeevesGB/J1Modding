// FUN_004ac2d0 at 004ac2d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004ac2d0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int local_94;
  
  FUN_004094b0();
  FUN_0040abc0();
  FUN_0059c000(&DAT_006ee9c4,*(undefined4 *)(param_2 + 0x3ec));
  FUN_0040abc0();
  if (*(float *)(param_2 + 0x4c) <= 0.0) {
    FUN_005b2390();
    iVar1 = *(int *)(param_1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
    _DAT_007245c0 = 0.25;
    goto LAB_004ac46c;
  }
  if (*(int *)(param_2 + 0x3f0) < *(int *)(param_2 + 0x3ec)) {
    pcVar2 = "CLICK";
LAB_004ac36f:
    FUN_005a86c0(pcVar2,0x3f800000);
  }
  else if (*(int *)(param_2 + 0x3ec) < *(int *)(param_2 + 0x3f0)) {
    pcVar2 = "NO";
    goto LAB_004ac36f;
  }
  iVar1 = SUB_0075dc74;
  *(undefined4 *)(param_2 + 0x3f0) = *(undefined4 *)(param_2 + 0x3ec);
  *(float *)(param_2 + 0x4c) = *(float *)(param_2 + 0x4c) - *(float *)(param_2 + 0x20);
  _DAT_007245c0 = _DAT_007245c0 - *(float *)(*(int *)(iVar1 + 4) + 0x1c);
  if (0.0 <= _DAT_007245c0) {
    if (_DAT_007245c0 < 0.125) {
      if (*(undefined2 **)(param_1 + 0x10c) != *(undefined2 **)(param_1 + 0x110)) {
        **(undefined2 **)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x10c);
      }
      goto LAB_004ac46c;
    }
  }
  else {
    _DAT_007245c0 = 0.25;
  }
  FUN_005b2390();
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
  }
LAB_004ac46c:
  if (local_94 != 0) {
    FUN_0059ade0();
  }
  return;
}

