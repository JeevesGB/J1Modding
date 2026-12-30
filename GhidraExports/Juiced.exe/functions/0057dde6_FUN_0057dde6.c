// FUN_0057dde6 at 0057dde6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057de34) */
/* WARNING: Removing unreachable block (ram,0x0057de5b) */
/* WARNING: Removing unreachable block (ram,0x0057de66) */
/* WARNING: Removing unreachable block (ram,0x0057de70) */
/* WARNING: Removing unreachable block (ram,0x0057de80) */
/* WARNING: Removing unreachable block (ram,0x0057de94) */
/* WARNING: Removing unreachable block (ram,0x0057de8b) */
/* WARNING: Removing unreachable block (ram,0x0057de92) */
/* WARNING: Removing unreachable block (ram,0x0057de9d) */
/* WARNING: Removing unreachable block (ram,0x0057def3) */
/* WARNING: Removing unreachable block (ram,0x0057deb7) */
/* WARNING: Removing unreachable block (ram,0x0057dec6) */
/* WARNING: Removing unreachable block (ram,0x0057ded6) */

undefined4 FUN_0057dde6(void)

{
  DWORD DVar1;
  undefined4 *unaff_ESI;
  undefined4 uStack00000004;
  
  uStack00000004 = 0x10;
  FUN_0056e020(unaff_ESI[299],&stack0x00000000,0,0);
  DVar1 = GetTickCount();
  if (2000 < DVar1 - unaff_ESI[300]) {
    closesocket(unaff_ESI[299]);
    unaff_ESI[299] = 0xffffffff;
    *unaff_ESI = 1;
    (*(code *)unaff_ESI[0x120])();
  }
  return 0;
}

