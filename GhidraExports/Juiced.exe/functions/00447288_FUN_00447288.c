// FUN_00447288 at 00447288

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_00447288(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_004094b0();
  iVar3 = param_2;
  if (DAT_0075dcdc != 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar3 = thunk_FUN_0105e680();
      if (iVar3 == 0) {
        if (DAT_0075dce8 != 0) {
          FUN_00429e20();
          FUN_005a7f40(0);
          if (*(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xc) == '\0') {
            *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xc) = 0xff;
          }
        }
      }
      else if (DAT_0075dce8 == 0) {
        FUN_00429e20();
        FUN_005a7f40(0);
      }
      DAT_0075dce8 = thunk_FUN_0105e680();
      iVar3 = FUN_0048e640();
      if (&DAT_00761080 + iVar3 * 4 != &param_2) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (DAT_0075dce8 != 0) {
        FUN_0040abc0();
      }
      iVar3 = param_2;
      iVar2 = *(int *)(param_1 + 0x20);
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
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar4 = FUN_00424210(*(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x88));
      FUN_0059c000(&DAT_006ee9c4,uVar4);
      iVar2 = *(int *)(param_1 + 0x28);
      FUN_0049a580();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        fVar1 = *(float *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x88);
        if (fVar1 <= 999.0) goto joined_r0x0044747b;
        fVar1 = 999.0;
        do {
          fVar1 = fVar1 - 100.0;
joined_r0x0044747b:
        } while (100.0 < fVar1);
        *(float *)(*(int *)(param_1 + 0x24) + 0xf0) = fVar1 * 0.01;
      }
    }
  }
  if (iVar3 != 0) {
    FUN_0059ade0();
  }
  return;
}

