// FUN_00d91775 at 00d91775

/* WARNING: Instruction at (ram,0x00d917f0) overlaps instruction at (ram,0x00d917ec)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00d91775(void)

{
  undefined4 uVar1;
  undefined4 *unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00d92f10();
  *(undefined1 *)(unaff_EBP + -1) = 2;
  FUN_00d92f10(0);
  unaff_EBP[-1] = 0xffffffff;
  uVar1 = unaff_EBP[-4];
  *unaff_FS_OFFSET = unaff_EBP[-3];
  *unaff_EBP = unaff_EBP[1];
  unaff_EBP[1] = 0x260004c2;
  return uVar1;
}

