// FUN_00f7c03c at 00f7c03c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00f7c03c(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_48 [32];
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010a48;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = 0;
    local_14 = (*_DAT_1001103c)(param_2);
    local_14 = local_14 << 1;
    FUN_00f7c26c(local_14);
    local_8 = 0;
    if (local_18 == 0) {
      local_8 = 0xffffffff;
      FUN_00f7c2cc();
      iVar1 = -0x7ff8fff2;
    }
    else {
      *param_1 = param_2;
      local_24 = 0;
      while (*(char *)*param_1 != '\0') {
        if (*(char *)*param_1 == '%') {
          iVar1 = (*_DAT_1001119c)(*param_1);
          *param_1 = iVar1;
          if (*(char *)*param_1 == '%') {
            iVar1 = FUN_00f7c2ec(*param_1);
            if (iVar1 == 0) {
              local_24 = -0x7ff8fff2;
              break;
            }
          }
          else {
            iVar1 = FUN_00f7c55c(*param_1,0x25);
            if (iVar1 == 0) {
              local_24 = FUN_00f7bcec(0x203);
              break;
            }
            if (0x1f < iVar1 - *param_1) {
              local_24 = -0x7fffbffb;
              break;
            }
            (*_DAT_1001106c)(local_48,*param_1,(iVar1 - *param_1) + 1);
            local_28 = FUN_00f7c51c(local_48);
            if (local_28 == 0) {
              local_24 = FUN_00f7bcec(0x202);
              break;
            }
            iVar2 = FUN_00f7c3cc(local_28);
            if (iVar2 == 0) {
              local_24 = -0x7ff8fff2;
              break;
            }
            while (*param_1 != iVar1) {
              iVar2 = (*_DAT_1001119c)(*param_1);
              *param_1 = iVar2;
            }
          }
        }
        else {
          iVar1 = FUN_00f7c2ec(*param_1);
          if (iVar1 == 0) {
            local_24 = -0x7ff8fff2;
            break;
          }
        }
        iVar1 = (*_DAT_1001119c)(*param_1);
        *param_1 = iVar1;
      }
      if (-1 < local_24) {
        uVar3 = FUN_00f7c4dc();
        *param_3 = uVar3;
      }
      iVar1 = local_24;
      local_8 = 0xffffffff;
      FUN_00f7c2cc();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}

