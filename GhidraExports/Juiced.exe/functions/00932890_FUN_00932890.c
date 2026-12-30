// FUN_00932890 at 00932890

undefined4 __thiscall FUN_00932890(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  uint uVar3;
  undefined4 local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00dacfb4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  uVar3 = 0;
  local_8 = 1;
  uVar2 = (**(code **)(param_3 + 0x18))(param_1,0);
  cVar1 = FUN_00933810(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00932ff0();
    FUN_009335c0(uVar2);
  }
  FUN_009327e0(&param_3);
  local_8 = local_8 & 0xffffff00;
  FUN_0092f610(param_1,uVar3 | 1);
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

