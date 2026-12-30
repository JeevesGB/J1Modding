// FUN_00fb7e2c at 00fb7e2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00fb7e2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint _Size;
  void *local_24;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006410;
  uStack_10 = 0x100043a0;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  uVar2 = param_1 * param_2;
  uVar3 = uVar2;
  if (uVar2 < 0xffffffe1) {
    if (uVar2 == 0) {
      uVar3 = 1;
    }
    uVar3 = uVar3 + 0xf & 0xfffffff0;
  }
  do {
    local_24 = (void *)0x0;
    if (uVar3 < 0xffffffe1) {
      if (_DAT_1000a02c == 3) {
        if (uVar2 <= _DAT_10009df4) {
          FUN_00fb7db6(9);
          local_8 = 0;
          local_24 = (void *)FUN_00fb91a7(uVar2);
          local_8 = 0xffffffff;
          FUN_00fb7ec5();
          _Size = uVar2;
          if (local_24 == (void *)0x0) goto LAB_00fb7f19;
LAB_00fb7f08:
          _memset(local_24,0,_Size);
        }
LAB_00fb7f14:
        if (local_24 != (void *)0x0) goto LAB_00fb7f5a;
      }
      else {
        if ((_DAT_1000a02c != 2) || (_DAT_10009394 < uVar3)) goto LAB_00fb7f14;
        FUN_00fb7db6(9);
        local_8 = 1;
        local_24 = (void *)FUN_00fb9954(uVar3 >> 4);
        local_8 = 0xffffffff;
        FUN_00fb7f4e();
        _Size = uVar3;
        if (local_24 != (void *)0x0) goto LAB_00fb7f08;
      }
LAB_00fb7f19:
      local_24 = (void *)(*_DAT_100060a4)(_DAT_1000a028,8,uVar3);
    }
    if ((local_24 != (void *)0x0) || (_DAT_10009c48 == 0)) goto LAB_00fb7f5a;
    iVar1 = FUN_00fb9e0a(uVar3);
  } while (iVar1 != 0);
  local_24 = (void *)0x0;
LAB_00fb7f5a:
  *unaff_FS_OFFSET = local_14;
  return local_24;
}

