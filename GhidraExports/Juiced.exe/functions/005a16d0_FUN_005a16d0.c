// FUN_005a16d0 at 005a16d0

undefined4 FUN_005a16d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined8 in_MM0;
  undefined1 local_14 [16];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_14;
  switch(param_1) {
  case 1:
    *unaff_FS_OFFSET = uVar1;
    return 1;
  case 2:
    *unaff_FS_OFFSET = uVar1;
    return 1;
  case 4:
    *unaff_FS_OFFSET = uVar1;
    return 1;
  case 8:
    FloatingReciprocalAprox(in_MM0,in_MM0);
    *unaff_FS_OFFSET = uVar1;
    return 1;
  case 0x10:
    monitor();
  }
  *unaff_FS_OFFSET = uVar1;
  return 1;
}

