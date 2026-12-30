// __fltout at 00f661b6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 2003 Release */

undefined4 __fltout(void)

{
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_00425774;
  ___dtold(&local_14,&stack0x00000004);
  uRam004279c0 = _I10_OUTPUT(local_14,uStack_10,uStack_c,0x11,0,0x42799c);
                    /* WARNING: Read-only address (ram,0x004279c0) is written */
                    /* WARNING: Read-only address (ram,0x004279b8) is written */
  uRam004279b8 = 5;
                    /* WARNING: Read-only address (ram,0x004279bc) is written */
  uRam004279bc = 0xffffd8fa;
                    /* WARNING: Read-only address (ram,0x004279c4) is written */
  uRam004279c4 = 0x4279a0;
  return 0x4279b8;
}

