// FUN_0057e490 at 0057e490

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057e490(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  SOCKET SVar1;
  undefined4 *unaff_ESI;
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_007a3340 == 1) {
    WSAStartup(0x101,&local_194);
    *unaff_ESI = param_2;
    unaff_ESI[1] = param_1;
    unaff_ESI[0xf] = 0;
    unaff_ESI[0x10] = param_3;
    unaff_ESI[0x11] = param_4;
    unaff_ESI[9] = 0;
    SVar1 = socket(2,2,0x11);
    unaff_ESI[8] = SVar1;
    unaff_ESI[6] = 0;
    unaff_ESI[5] = 0;
    unaff_ESI[7] = 0;
    unaff_ESI[3] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[4] = 0;
  }
  return;
}

