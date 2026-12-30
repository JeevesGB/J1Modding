// FUN_00a231cf at 00a231cf

/* WARNING: Instruction at (ram,0x00a23237) overlaps instruction at (ram,0x00a23233)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00a231cf(void)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_EDX;
  int *piVar3;
  int unaff_EBP;
  char *unaff_EDI;
  undefined4 uStack_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0xa231da;
  uVar2 = FUN_00b7fd50();
  *(undefined4 *)(unaff_EBP + -0x5958) = uVar2;
  local_4 = 0;
  local_8 = unaff_EBP + -0x5960;
  piVar3 = &uStack_c;
                    /* WARNING: Call to offcut address within same function */
  uStack_c = 0xa2320c;
  func_0x00a23212();
  *(char *)(extraout_EDX + 0x33240481) =
       *(char *)(extraout_EDX + 0x33240481) + (char)((uint)extraout_EDX >> 8);
  *unaff_EDI = *unaff_EDI + (char)unaff_EDI;
  *piVar3 = *piVar3 + -0x32;
  piVar3[-1] = *piVar3;
  LOCK();
  piVar1 = (int *)piVar3[-1];
  piVar3[-1] = (uint)unaff_EDI ^ 0x24;
  UNLOCK();
  LOCK();
  uVar2 = piVar3[-1];
  piVar3[-1] = *piVar1 + 0x1878;
  UNLOCK();
  *piVar3 = 0xbf0004c2;
  return uVar2;
}

