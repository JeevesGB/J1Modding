// FUN_00f5ed6a at 00f5ed6a

void FUN_00f5ed6a(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
                    /* WARNING: Read-only address (ram,0x00425468) is written */
  uRam00425468 = *(undefined4 *)(unaff_EBP + 8);
                    /* WARNING: Read-only address (ram,0x00425464) is written */
  uRam00425464 = in_EAX;
                    /* WARNING: Read-only address (ram,0x0042546c) is written */
  iRam0042546c = unaff_EBP;
  return;
}

