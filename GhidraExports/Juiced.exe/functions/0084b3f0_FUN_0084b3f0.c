// FUN_0084b3f0 at 0084b3f0

/* WARNING: Instruction at (ram,0x0084b49b) overlaps instruction at (ram,0x0084b498)
    */
/* WARNING: Removing unreachable block (ram,0x0084b41d) */

undefined4 FUN_0084b3f0(void)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;
  undefined1 auStack_14 [8];
  short local_8;
  uint uVar3;
  
  func_0x16d50ca7();
  local_8 = 0xba5;
  uVar3 = 0x6e6280f0;
  piVar2 = (int *)0x84b3c0;
  do {
    uVar3 = uVar3 + *piVar2;
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if ((uVar3 & 0xfffffffe) == 0x634) {
    if ((undefined1 *)0xffffffeb < auStack_14) {
      return in_EAX;
    }
    return in_EAX;
  }
                    /* WARNING: Could not recover jumptable at 0x0084b472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

