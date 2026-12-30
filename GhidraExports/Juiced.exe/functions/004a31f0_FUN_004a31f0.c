// FUN_004a31f0 at 004a31f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a31f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined4 local_98;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 local_44;
  undefined1 uStack_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  puVar2 = *(undefined4 **)(DAT_00727c20 + 4);
  puVar2[1] = 0;
  *puVar2 = 1;
  thunk_FUN_01058d10();
  puVar2 = &local_98;
  for (iVar1 = 0x21; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_92 = 0xff;
  local_98._1_1_ = 0;
  local_44 = 0;
  local_80 = 5000;
  local_91 = 0;
  local_90 = 0;
  local_8c = 1;
  local_8b = 1;
  local_41 = 1;
  local_42 = 1;
  local_84 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  fVar3 = (float10)thunk_FUN_00409632();
  uStack_2c = FUN_00447590((float)fVar3);
  uStack_88 = 4;
  FUN_004a3320();
  uStack_58 = 2;
  uStack_50 = 5000;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_60 = 0x31;
  uStack_5c = 0;
  uStack_43 = 0;
  uStack_1c = 4;
  uStack_18 = 1;
  thunk_FUN_010639f0(&local_98);
  return;
}

