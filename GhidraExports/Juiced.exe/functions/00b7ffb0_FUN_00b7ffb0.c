// FUN_00b7ffb0 at 00b7ffb0

undefined4
FUN_00b7ffb0(int param_1,undefined4 param_2,int param_3,DLGTEMPLATE *param_4,CWnd *param_5,
            DLGTEMPLATE *param_6,uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_34;
  CDialog local_1c [12];
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db7f28;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if (param_3 == 8) {
    if ((uint)param_5 % 8 == 0) {
      local_34 = (uint)param_5 >> 3;
    }
    else {
      local_34 = ((uint)param_5 >> 3) + 1;
    }
    if (*param_7 < local_34 << 3) {
      uVar1 = 3;
    }
    else {
      FUN_00b80f70();
      local_8 = 0;
      FUN_00933160(param_2);
      if (param_1 == 1) {
        iVar2 = FUN_00b807f0(param_4,param_5,param_6,param_7,8,4);
        if (iVar2 != 0) {
          local_8 = 0xffffffff;
          FUN_00b80fc0();
          uVar1 = 8;
          goto LAB_00b80107;
        }
        CDialog::CreateIndirect(local_1c,param_6,(CWnd *)*param_7,param_6);
      }
      else if (param_1 == 2) {
        CDialog::CreateIndirect(local_1c,param_4,param_5,param_6);
        uVar3 = FUN_00b808c0(param_6,param_5);
        if (uVar3 < 4) {
          local_8 = 0xffffffff;
          FUN_00b80fc0();
          uVar1 = 8;
          goto LAB_00b80107;
        }
        *param_7 = (int)param_5 - uVar3;
      }
      local_8 = 0xffffffff;
      FUN_00b80fc0();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 3;
  }
LAB_00b80107:
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

