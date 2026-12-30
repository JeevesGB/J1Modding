// FUN_00b8bf60 at 00b8bf60

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00b8bf60(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 *unaff_FS_OFFSET;
  char local_1430;
  undefined1 local_1420 [5127];
  char local_19;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8022;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xb8bf82;
  bVar5 = false;
  uVar2 = (*DAT_0104d6ea)();
  local_14 = uVar2;
  do {
    iVar1 = param_1;
    param_1 = iVar1 + 1;
    if (0x1f < param_1) {
      uVar2 = uVar2 & 0xffffff00;
      goto LAB_00b8c07a;
    }
    local_18 = 1 << ((byte)param_1 & 0x1f);
    if ((local_18 & local_14) == 0) {
LAB_00b8c023:
      local_1430 = '\0';
    }
    else {
      FUN_00838610(local_1420,&DAT_01035d78,iVar1 + 0x42);
      local_8 = 0;
      bVar5 = true;
      uVar3 = FUN_00838870();
      iVar4 = (*DAT_0104d6ee)(uVar3);
      if (iVar4 != 5) goto LAB_00b8c023;
      local_1430 = '\x01';
    }
    local_19 = local_1430;
    local_8 = 0xffffffff;
    uVar2 = 0;
    if (bVar5) {
      bVar5 = false;
      uVar2 = FUN_00838a40();
    }
  } while (local_19 == '\0');
  uVar2 = iVar1 + 0x42;
LAB_00b8c07a:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

