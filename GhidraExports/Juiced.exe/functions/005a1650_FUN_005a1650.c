// FUN_005a1650 at 005a1650

/* WARNING: Removing unreachable block (ram,0x005a167f) */

undefined8 FUN_005a1650(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_14 [16];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_14;
  iVar2 = cpuid_basic_info(0);
  uVar3 = *(undefined4 *)(iVar2 + 8);
  *unaff_FS_OFFSET = uVar1;
  return CONCAT44(uVar3,1);
}

