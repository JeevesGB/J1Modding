// FUN_00450570 at 00450570

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00450570(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float fVar3;
  uint3 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  
  _DAT_0079d7a4 = _DAT_0079d7a4 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (0.3 < _DAT_0079d7a4) {
    _DAT_0079d7a4 = 0.0;
  }
  if (*(float *)(param_1 + 0x24) <= 0.0) {
    FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x24)));
    uVar4 = 0xff3200;
  }
  else {
    FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x24)));
    uVar4 = 0x32ff00;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  local_2c = CONCAT31(uVar4 >> 8,0x32);
  local_2c = CONCAT13(0xff,(undefined3)local_2c);
  *(undefined4 *)(iVar2 + 0x11c) = local_2c;
  *(undefined4 *)(iVar2 + 0x150) = local_2c;
  iVar2 = *(int *)(param_1 + 0x18);
  FUN_0049a580();
  iVar2 = *(int *)(iVar2 + 0x108);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)
       (*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) + 0xc) =
           0x40200000;
      if (*(float *)(param_1 + 0x30) <= 0.0) {
        FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x30)));
        uVar4 = 0xff3200;
      }
      else {
        FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x30)));
        uVar4 = 0x32ff00;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      local_2c = CONCAT31(uVar4 >> 8,0x32);
      local_2c = CONCAT13(0xff,(undefined3)local_2c);
      *(undefined4 *)(iVar2 + 0x11c) = local_2c;
      *(undefined4 *)(iVar2 + 0x150) = local_2c;
      iVar2 = *(int *)(param_1 + 0x20);
      FUN_0049a580();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 0;
      iVar2 = SUB_0075dc74;
      if (*(float *)(param_1 + 0x34) <= 0.0) {
        if (ABS(*(float *)(param_1 + 0x30)) <= 0.5) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          return 1;
        }
        *(float *)(param_1 + 0x24) =
             *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * *(float *)(param_1 + 0x30) *
             _DAT_007243a4 + *(float *)(param_1 + 0x24);
        *(float *)(param_1 + 0x30) =
             *(float *)(param_1 + 0x30) -
             *(float *)(param_1 + 0x30) * *(float *)(*(int *)(iVar2 + 4) + 0x1c) * _DAT_007243a4;
        FUN_005a86c0("swoosh",0x3f800000);
        return 1;
      }
      *(float *)(param_1 + 0x34) =
           *(float *)(param_1 + 0x34) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      if (0.15 < _DAT_0079d7a4) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
      }
      return 1;
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(DAT_00727c20 + 0x34) + 0x30);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x58) = 1;
      fVar3 = *(float *)(param_1 + 0xc) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
      *(float *)(param_1 + 0xc) = fVar3;
      if ((*(int *)(param_1 + 0x10) != 0) && (fVar3 < 2.0)) {
        FUN_00407ec0(0,0x3f800000);
        FUN_00447640();
      }
      if (((*(float *)(param_1 + 0xc) < 4.0) && (*(int *)(SUB_0075dc74 + 0x50) != 0)) &&
         (*(float *)(param_1 + 0xc) * 0.25 < *(float *)(param_1 + 0x14))) {
        (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x10))();
        FUN_0059ad40("Volume Set %f - Original %f \n",(double)(*(float *)(param_1 + 0xc) * 0.25),
                     (double)*(float *)(param_1 + 0x14));
      }
      if (*(float *)(param_1 + 0xc) < 0.0) {
        (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x20) + 0x10))();
        iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4);
        if (-1 < iVar2) {
          if (iVar2 < 3) {
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              *(undefined4 *)(iVar2 + 0xbc) = 2;
              pcVar5 = "hud_challenge_results";
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar2 + -0x6f0698] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
            }
            goto LAB_00450c1c;
          }
          if (iVar2 == 4) {
            iVar2 = *(int *)(param_2 + 0x40);
            if (*(int *)(iVar2 + 0xbc) == 0) {
              *(undefined4 *)(iVar2 + 0xbc) = 2;
              pcVar5 = "hud_cruise_results";
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar2 + -0x6f0684] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
            }
            goto LAB_00450c1c;
          }
        }
        iVar2 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar2 + 0xbc) == 0) {
          *(undefined4 *)(iVar2 + 0xbc) = 2;
          pcVar5 = "hud_race_results";
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar2 + -0x6f0670] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    else {
      *(undefined4 *)
       (*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10) + 0xc) =
           0x40200000;
      if (*(float *)(param_1 + 0x3c) <= 0.0) {
        FUN_0059c000(&DAT_006ee9c4,(int)ROUND(*(float *)(param_1 + 0x3c)));
        uVar4 = 0xff3200;
      }
      else {
        FUN_0059c000(&DAT_006f0798,(int)ROUND(*(float *)(param_1 + 0x3c)));
        uVar4 = 0x32ff00;
      }
      iVar2 = *(int *)(param_1 + 0x20);
      local_2c = CONCAT31(uVar4 >> 8,0x32);
      local_2c = CONCAT13(0xff,(undefined3)local_2c);
      *(undefined4 *)(iVar2 + 0x11c) = local_2c;
      *(undefined4 *)(iVar2 + 0x150) = local_2c;
      FUN_005b1560();
      FUN_005b15a0();
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 0;
      iVar2 = SUB_0075dc74;
      if (*(float *)(param_1 + 0x40) <= 0.0) {
        if (ABS(*(float *)(param_1 + 0x3c)) <= 0.5) {
          *(undefined4 *)(param_1 + 0x38) = 0;
        }
        else {
          *(float *)(param_1 + 0x24) =
               *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c) * *(float *)(param_1 + 0x3c) *
               _DAT_007243a0 + *(float *)(param_1 + 0x24);
          *(float *)(param_1 + 0x3c) =
               *(float *)(param_1 + 0x3c) -
               *(float *)(param_1 + 0x3c) * *(float *)(*(int *)(iVar2 + 4) + 0x1c) * _DAT_007243a0;
          FUN_005a86c0("swoosh",0x3f800000);
        }
      }
      else {
        *(float *)(param_1 + 0x40) =
             *(float *)(param_1 + 0x40) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
        if (0.15 < _DAT_0079d7a4) {
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
        }
      }
    }
  }
  else {
    *(float *)(param_1 + 0x28) =
         *(float *)(param_1 + 0x28) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  }
LAB_00450c1c:
  uVar6 = FUN_00409f40();
  return uVar6;
}

