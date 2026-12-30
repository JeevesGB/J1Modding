// FUN_005dd1b0 at 005dd1b0

int FUN_005dd1b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)0x0;
  local_8 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if ((param_1 == 0) || (param_6 == (undefined4 *)0x0)) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_004eea60(0x360);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0061ccb2();
    }
    if (piVar3 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_005dd2a6;
    }
    iVar1 = FUN_005fa7d8(param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_00629516(piVar3 + 4,param_5,&local_8);
      if (-1 < iVar1) {
        iVar1 = FUN_005fae89();
        if (iVar1 == 0) {
          iVar1 = FUN_0061da45(local_8);
          if (-1 < iVar1) {
            local_8 = 0;
            iVar2 = FUN_005fae89();
            if (iVar2 != 0) goto LAB_005dd250;
            *param_6 = piVar3;
            (**(code **)(*piVar3 + 4))(piVar3);
          }
        }
        else {
LAB_005dd250:
          iVar1 = -0x7789f4a7;
        }
      }
    }
  }
  if (piVar3 != (int *)0x0) {
    FUN_005f8a29();
    if (param_7 != (undefined4 *)0x0) {
      FUN_005fae1b(param_7);
    }
  }
LAB_005dd2a6:
  if (local_8 != 0) {
    local_8 = 0;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar1;
}

