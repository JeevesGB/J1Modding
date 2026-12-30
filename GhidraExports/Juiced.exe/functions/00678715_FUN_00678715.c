// FUN_00678715 at 00678715

undefined4 FUN_00678715(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  uint unaff_EDI;
  
  if (unaff_EDI < **(uint **)(unaff_ESI + 0x1c)) {
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x00678522. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&switchD_00678522::switchdataD_0067881c)[**(uint **)(unaff_ESI + 0x1c)])();
  return uVar1;
}

