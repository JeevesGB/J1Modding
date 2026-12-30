// FUN_004a2d00 at 004a2d00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a2d00(int param_1,undefined1 param_2)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined4 local_98;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined4 uStack_88;
  int local_84;
  int local_80;
  undefined1 local_44;
  undefined1 uStack_43;
  undefined1 local_42 [10];
  int local_38;
  int local_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c);
  puVar6 = &local_98;
  for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  local_92 = 0xff;
  local_84 = thunk_FUN_01069530();
  if (local_84 == 0) {
    local_91 = param_2;
    iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + unaff_EBX * 4);
    local_98._1_1_ = 0;
    local_44 = 0;
    local_98._2_1_ = 1;
    local_8c = (undefined1)unaff_EBX;
    local_42[unaff_EBX] = 1;
    *(undefined4 *)(iVar2 + 0x2c0) = 1;
    local_42[0] = 1;
    local_8b = local_8c;
    local_80 = local_84;
    local_38 = local_84;
    local_34 = local_84;
    local_30 = local_84;
    fVar8 = (float10)thunk_FUN_00409632();
    uStack_2c = FUN_00447590((float)fVar8);
    uStack_88 = 4;
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar1 * 3.051851e-05 < *(float *)(*(int *)(param_1 + 8 + unaff_EBX * 4) + 0x2a4)) {
      uStack_88 = 3;
    }
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar1 * 3.051851e-05 < *(float *)(*(int *)(param_1 + 8 + unaff_EBX * 4) + 0x2a0)) {
      uStack_88 = 5;
    }
    FUN_004a3320();
    uStack_43 = 0;
    FUN_004a4350();
    iVar2 = 0;
    pcVar3 = (char *)(iVar4 + 0x10);
    while (*pcVar3 != '\0') {
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0x84;
      if (0x1d < iVar2) {
        return;
      }
    }
    puVar6 = (undefined4 *)(iVar4 + 0x10 + iVar2 * 0x84);
    if (puVar6 != (undefined4 *)0x0) {
      puVar5 = &local_98;
      puVar7 = puVar6;
      for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      *(undefined1 *)puVar6 = 1;
    }
  }
  return;
}

