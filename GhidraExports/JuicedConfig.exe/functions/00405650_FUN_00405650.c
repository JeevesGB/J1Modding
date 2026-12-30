// FUN_00405650 at 00405650

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405650(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = DAT_0040fe04;
  local_4 = DAT_0040f104;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  uStack_4c = 0;
  local_c = 0;
  local_18 = &local_3c;
  piStack_50 = (int *)&DAT_0040fe0c;
  local_8 = 0;
  puStack_54 = &local_28;
  local_3c = 1;
  local_3a = 1;
  local_2e = 0x10;
  local_38 = 0x5622;
  local_30 = 2;
  local_34 = 0xac44;
  local_2c = 0;
  local_28 = 0x24;
  local_20 = 0x40;
  local_24 = 0x14;
  iVar2 = (**(code **)(*DAT_0040fe04 + 0xc))();
  if (-1 < iVar2) {
    iVar2 = (**(code **)*DAT_0040fe0c)(DAT_0040fe0c,&DAT_0040c3f8,&DAT_0040fe10);
    if (-1 < iVar2) {
      iVar2 = (**(code **)*DAT_0040fe10)(DAT_0040fe10,&DAT_0040c3e8,&DAT_0040fe14);
      if (-1 < iVar2) {
        iVar2 = (**(code **)*DAT_0040fe14)(DAT_0040fe14,&DAT_0040c3d8,&DAT_0040fe18);
        if (-1 < iVar2) {
          DAT_0040fe1c = 1;
          (**(code **)(*DAT_0040fe04 + 4))(DAT_0040fe04);
          if (DAT_0040fe08 != (int *)0x0) {
            (**(code **)(*DAT_0040fe08 + 4))(DAT_0040fe08);
          }
          DAT_0040fe1c = 1;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          uVar3 = FUN_00405610(DAT_0040fe18);
          DAT_0040fe1c = DAT_0040fe1c & uVar3;
          iVar2 = (**(code **)*DAT_0040fe04)(DAT_0040fe04,&DAT_0040d348,&puStack_54);
          if (iVar2 == 0) {
            (**(code **)(*piStack_50 + 0x10))(piStack_50,&DAT_0040fe20);
            (**(code **)(*piVar1 + 8))(piVar1);
            if ((_DAT_0040fe20 & 0x10) == 0) {
              _DAT_0040fe20 = 0;
              DAT_0040fe1c = 0;
            }
          }
        }
      }
    }
  }
  if (DAT_0040fe18 != (int *)0x0) {
    (**(code **)(*DAT_0040fe18 + 8))(DAT_0040fe18);
    DAT_0040fe18 = (int *)0x0;
  }
  if (DAT_0040fe14 != (int *)0x0) {
    (**(code **)(*DAT_0040fe14 + 8))(DAT_0040fe14);
    DAT_0040fe14 = (int *)0x0;
  }
  if (DAT_0040fe10 != (int *)0x0) {
    (**(code **)(*DAT_0040fe10 + 8))(DAT_0040fe10);
    DAT_0040fe10 = (int *)0x0;
  }
  if (DAT_0040fe0c != (int *)0x0) {
    (**(code **)(*DAT_0040fe0c + 8))(DAT_0040fe0c);
    DAT_0040fe0c = (int *)0x0;
  }
  return;
}

