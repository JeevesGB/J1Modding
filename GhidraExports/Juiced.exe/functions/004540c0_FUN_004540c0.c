// FUN_004540c0 at 004540c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004540c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_64;
  uint local_60;
  undefined2 *local_5c;
  undefined2 *puStack_58;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004094b0();
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar2 = *(int *)(iVar2 + 0x34);
  local_60 = 0;
  piVar5 = (int *)(param_1 + 0x44);
  local_64 = 6;
  do {
    if (local_60 < DAT_0075e00c) {
      uVar3 = (&DAT_00727d20)[local_60];
      if (uVar3 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) {
        iVar1 = uVar3 * 0x208 + 0xbc + DAT_007691b0;
        if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_004542c7;
        iVar4 = *piVar5;
        FUN_005b2390();
        iVar4 = *(int *)(iVar4 + 0x108);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 0x18) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
        }
        FUN_0044fce0(auStack_24,*(undefined4 *)(iVar1 + 0x14));
        if (local_5c != puStack_58) {
          *local_5c = 0;
          puStack_58 = local_5c;
        }
        FUN_0059c000(&DAT_006eea20,local_64);
        FUN_0040abc0();
        FUN_00429880(DAT_00765c40);
        FUN_0059c000("  (%s)",auStack_24);
        FUN_0040abc0();
        iVar1 = piVar5[6];
        FUN_005b2390();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        iVar1 = piVar5[0x12];
        if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
          **(undefined2 **)(iVar1 + 0x10c) = 0;
          *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
        }
        if ((uVar3 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208)) &&
           (*(int *)(uVar3 * 0x208 + DAT_007691b0) == -1)) {
          (**(code **)(*(int *)*piVar5 + 0xc))(1);
          (**(code **)(*(int *)piVar5[6] + 0xc))(1);
        }
      }
      else {
LAB_004542c7:
        iVar1 = *piVar5;
        FUN_0049a580();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        iVar1 = piVar5[6];
        FUN_0049a580();
        iVar1 = *(int *)(iVar1 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
          *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
          goto LAB_00454361;
        }
      }
      *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
    }
    else {
      *(undefined4 *)(piVar5[-6] + 0x58) = 1;
      *(undefined4 *)(piVar5[0x18] + 0x58) = 1;
      *(undefined4 *)(*piVar5 + 0x58) = 1;
      *(undefined4 *)(piVar5[6] + 0x58) = 1;
    }
LAB_00454361:
    *(undefined4 *)(piVar5[0xc] + 0x58) = 1;
    local_60 = local_60 + 1;
    *(undefined4 *)(piVar5[0x12] + 0x58) = 1;
    local_64 = local_64 + -2;
    piVar5 = piVar5 + 1;
    if (local_64 < -1) {
      piVar5 = *(int **)(*(int *)(iVar2 + 0x10) + 0x1c);
      if (((piVar5[1] - *piVar5 ^ piVar5[9] - piVar5[8]) & 0xfffffffcU) == 0) {
        *(undefined4 *)(param_1 + 0x20) = 0x3dcccccd;
      }
      if (local_5c != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

