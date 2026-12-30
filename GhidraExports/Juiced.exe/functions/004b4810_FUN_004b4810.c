// FUN_004b4810 at 004b4810

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b4810(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *local_68;
  undefined2 *puStack_64;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  FUN_005a9910("carmenu");
  iVar2 = FUN_005a9910("state");
  iVar3 = FUN_005a9910("condition");
  local_4c = FUN_005a9910(&PTR_DAT_006f3e00);
  local_50 = FUN_005a9910("value");
  local_48 = FUN_005a9910("class");
  local_54 = FUN_005a9910("drive");
  iVar4 = FUN_005af7a0();
  if (iVar4 != 0) {
    local_58 = (int)ROUND(*(float *)(iVar4 + 0x24));
    param_1 = local_58 * 0x40 + param_1;
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    FUN_005b2390();
    iVar2 = *(int *)(iVar3 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    FUN_004a3a30(*(undefined4 *)(param_1 + 0x2c),auStack_44);
    if (local_68 != puStack_64) {
      *local_68 = 0;
      puStack_64 = local_68;
    }
    FUN_0040abc0();
    iVar2 = local_4c;
    puVar1 = local_68;
    FUN_005b2390();
    iVar3 = local_54;
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if ((undefined2 **)(&DAT_00765ce0 + *(int *)(param_1 + 0x24) * 4) != &local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_005b2390();
    iVar2 = *(int *)(iVar3 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
    if (puVar1 != puStack_64) {
      *puVar1 = 0;
      puStack_64 = puVar1;
    }
    iVar3 = FUN_00447590((float)*(int *)(param_1 + 0x2c));
    iVar2 = local_48;
    if ((undefined2 **)(&DAT_00761080 + iVar3 * 4) != &local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (local_48 != 0) {
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
    }
    FUN_004a39d0(*(undefined4 *)(SUB_0075dc74 + 0x80));
    if (puVar1 != puStack_64) {
      *puVar1 = 0;
      puStack_64 = puVar1;
    }
    FUN_0040abc0();
    iVar2 = local_50;
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  if (local_68 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

