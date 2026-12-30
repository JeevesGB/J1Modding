// FUN_00fa029c at 00fa029c

undefined4
FUN_00fa029c(int param_1,undefined4 param_2,int param_3,DLGTEMPLATE *param_4,CWnd *param_5,
            DLGTEMPLATE *param_6,uint *param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_34;
  CDialog local_1c [12];
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00415af8;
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
      FUN_00fa19ec();
      local_8 = 0;
      FUN_00fa040c(param_2);
      if (param_1 == 1) {
        iVar2 = FUN_00fa53fc(param_4,param_5,param_6,param_7,8,4);
        if (iVar2 != 0) {
          local_8 = 0xffffffff;
          FUN_00fa1a3c();
          uVar1 = 8;
          goto LAB_00fa03f3;
        }
        CDialog::CreateIndirect(local_1c,param_6,(CWnd *)*param_7,param_6);
      }
      else if (param_1 == 2) {
        CDialog::CreateIndirect(local_1c,param_4,param_5,param_6);
        uVar3 = FUN_00fa54cc(param_6,param_5);
        if (uVar3 < 4) {
          local_8 = 0xffffffff;
          FUN_00fa1a3c();
          uVar1 = 8;
          goto LAB_00fa03f3;
        }
        *param_7 = (int)param_5 - uVar3;
      }
      local_8 = 0xffffffff;
      FUN_00fa1a3c();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 3;
  }
LAB_00fa03f3:
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

