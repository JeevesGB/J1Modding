// FUN_00fa6dfa at 00fa6dfa

void FUN_00fa6dfa(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
                    /* WARNING: Read-only address (ram,0x0041bcf0) is written */
  uRam0041bcf0 = *(undefined4 *)(unaff_EBP + 8);
                    /* WARNING: Read-only address (ram,0x0041bcec) is written */
  uRam0041bcec = in_EAX;
                    /* WARNING: Read-only address (ram,0x0041bcf4) is written */
  iRam0041bcf4 = unaff_EBP;
  return;
}

