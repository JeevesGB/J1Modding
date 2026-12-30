// FUN_004cedf0 at 004cedf0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004cedf0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined2 *local_34;
  
  FUN_004094b0();
  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x58) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 1;
  if (*(int *)(param_1 + 0x10) == 0x1e) {
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x10) == 0x1d) {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x10) == 0x1c) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 0;
  }
  if ((*(int *)(param_1 + 0x10) == 0x20) || (*(int *)(param_1 + 0x10) == 0x1f)) {
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0x1d) {
    if (*(int *)(param_1 + 0x10) != 0x1c) {
      if (*(int *)(param_1 + 0x10) == 0x1e) {
        FUN_005b2d00(*(undefined4 *)(param_1 + 0x28));
        FUN_005b2d00(*(undefined4 *)(param_1 + 0x2c));
        iVar2 = *(int *)(param_1 + 0x40);
        FUN_005b2390();
        iVar2 = *(int *)(iVar2 + 0x108);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x18) = 1;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
        }
        iVar2 = *(int *)(param_1 + 0x44);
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
      if (*(int *)(param_1 + 0x10) == 0x1f) {
        puVar1 = (undefined2 *)(int)ROUND(*(float *)(param_1 + 0x14));
        if (puVar1 == (undefined2 *)0xffffffff) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = *(undefined4 **)(*(int *)(SUB_0075dc74 + 0x80) + 0x44 + (int)puVar1 * 4);
        }
        FUN_0059c000("ui_crewmember_%02d",*puVar3);
        FUN_005b2d00(*(undefined4 *)(param_1 + 0x38));
        iVar2 = *(int *)(param_1 + 0x40);
        FUN_005b2390();
        iVar2 = *(int *)(iVar2 + 0x108);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x18) = 1;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
        }
        if (puVar1 != local_34) {
          *puVar1 = 0;
          local_34 = puVar1;
        }
        FUN_0040abc0();
        FUN_00429880(DAT_0075fca0);
        iVar2 = *(int *)(param_1 + 0x44);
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
      if (*(int *)(param_1 + 0x10) == 0x20) {
        puVar1 = (undefined2 *)(int)ROUND(*(float *)(param_1 + 0x14));
        FUN_0059c000("ui_crewmember_%02d",
                     **(undefined4 **)
                       (*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x500 + (int)puVar1 * 4));
        FUN_005b2d00(*(undefined4 *)(param_1 + 0x38));
        iVar2 = *(int *)(param_1 + 0x40);
        FUN_005b2390();
        iVar2 = *(int *)(iVar2 + 0x108);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x18) = 1;
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
        }
        if (puVar1 != local_34) {
          *puVar1 = 0;
          local_34 = puVar1;
        }
        FUN_0040abc0();
        FUN_00429880(DAT_0075fcd0);
        iVar2 = *(int *)(param_1 + 0x44);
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
      if (local_34 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      return;
    }
    FUN_0048c930();
    FUN_0059c000("UI_%s_ON",s_DBILSTEIN_00716967 + (int)ROUND(*(float *)(param_1 + 0x14)) * 0x44 + 1
                );
    FUN_005b2d00(*(undefined4 *)(param_1 + 0x48));
    switch((int)ROUND(*(float *)(param_1 + 0x18))) {
    case 1:
      pcVar4 = "ui_backbox_on";
      break;
    case 2:
      pcVar4 = "ui_nitro_on";
      break;
    case 3:
      pcVar4 = "ui_turbo_on";
      break;
    case 4:
      pcVar4 = "ui_wheel_on";
      break;
    case 5:
      pcVar4 = "ui_brake_on";
      break;
    case 6:
      pcVar4 = "ui_tyre_on";
      break;
    case 7:
      pcVar4 = "ui_ice_on";
      break;
    case 8:
      pcVar4 = "ui_airfilter_on";
      break;
    case 9:
      pcVar4 = "ui_gears_on";
      break;
    default:
      pcVar4 = "ui_suspension_on";
    }
    FUN_0059c000(pcVar4);
    FUN_005b2d00(*(undefined4 *)(param_1 + 0x4c));
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  FUN_0048c930();
  FUN_0048cb80();
  FUN_005b2d00(*(undefined4 *)(param_1 + 0x34));
  iVar2 = *(int *)(param_1 + 0x40);
  FUN_005b2390();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

