// thunk_FUN_0105ced0 at 004ed0e0

/* WARNING: Removing unreachable block (ram,0x0105cf00) */
/* WARNING: Removing unreachable block (ram,0x0105cede) */
/* WARNING: Removing unreachable block (ram,0x0105cf32) */

void thunk_FUN_0105ced0(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = *unaff_ESI;
  unaff_ESI[9] = unaff_ESI[8];
  thunk_FUN_0105cb40(unaff_ESI + 0xc,unaff_ESI[0xc]);
  unaff_ESI[5] = unaff_ESI[4];
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x11] = 0xbf800000;
  DAT_0075e25c = 0;
  return;
}

