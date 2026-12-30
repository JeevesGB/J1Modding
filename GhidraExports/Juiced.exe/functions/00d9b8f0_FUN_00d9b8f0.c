// FUN_00d9b8f0 at 00d9b8f0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00d9b8f0(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_403c [524];
  undefined1 local_3e30 [5124];
  undefined1 local_2a2c [5124];
  undefined1 local_1628 [5124];
  undefined4 local_224;
  undefined1 local_220 [519];
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00def301;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xd9b912;
  FUN_00d9b6c0();
  local_18 = 0x80000000;
  local_14 = 2;
  local_224 = 4;
  if (param_3 != '\0') {
    local_18 = 0xc0000000;
    local_14 = 4;
    local_224 = 2;
  }
  local_19 = '\0';
  iVar1 = (*DAT_0104d57e)(param_2,local_18,0,0,3,0,0);
  *param_1 = iVar1;
  if (*param_1 == -1) {
    local_19 = '\x01';
    uVar2 = (*DAT_0104d576)();
    FUN_00838610(local_1628,s_CFileAsBuffer__LoadFile___Create_0104503c,param_2,uVar2);
    local_8 = 0;
    uVar2 = FUN_00838870();
    FUN_00c55fb0(local_220,uVar2);
    local_8 = 0xffffffff;
    FUN_00838a40();
  }
  else {
    iVar1 = (*DAT_0104d66e)(*param_1,0,local_14,0,0,0);
    param_1[1] = iVar1;
    if (param_1[1] == 0) {
      local_19 = '\x01';
      uVar2 = (*DAT_0104d576)();
      FUN_00838610(local_2a2c,s_CFileAsBuffer__LoadFile___Create_01045004,0,uVar2);
      local_8 = 1;
      uVar2 = FUN_00838870();
      FUN_00c55fb0(local_220,uVar2);
      local_8 = 0xffffffff;
      FUN_00838a40();
    }
    else {
      iVar1 = (*DAT_0104d672)(param_1[1],local_224,0,0,0);
      param_1[2] = iVar1;
      if (param_1[2] == 0) {
        local_19 = '\x01';
        uVar2 = (*DAT_0104d576)();
        FUN_00838610(local_3e30,s_CFileAsBuffer__LoadFile___MapVie_01044fd0,0,uVar2);
        local_8 = 2;
        uVar2 = FUN_00838870();
        FUN_00c55fb0(local_220,uVar2);
        local_8 = 0xffffffff;
        FUN_00838a40();
      }
    }
  }
  if (local_19 == '\0') {
    uVar2 = 1;
  }
  else {
    switch(param_1[3]) {
    case 1:
      FUN_00d9bc10(local_220);
      __CxxThrowException_8(local_403c,&DAT_01049f10);
    case 2:
      _fprintf((FILE *)&DAT_00fc0d00,s_ERROR___s_01044fc4,local_220);
      break;
    case 3:
      _fprintf((FILE *)&DAT_00fc0d20,s_ERROR___s_01044fc4,local_220);
      break;
    case 4:
      (*DAT_0104d78e)(0,local_220,s_Error_01044fbc,0x10);
    }
    FUN_00d9b6c0();
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

