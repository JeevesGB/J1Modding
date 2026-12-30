// thunk_FUN_0106b570 at 0045a170

void thunk_FUN_0106b570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0x12]);
  unaff_ESI[1] = param_1;
  unaff_ESI[2] = param_2;
  unaff_ESI[3] = param_3;
  unaff_ESI[4] = param_4;
  *unaff_ESI = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[5] = param_7;
  unaff_ESI[6] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0xc] = param_5;
  unaff_ESI[0xd] = param_6;
  unaff_ESI[7] = 0x43340000;
  unaff_ESI[8] = 0xc43e0000;
  unaff_ESI[0x13] = 0x3f19999a;
  unaff_ESI[0xe] = param_8;
  return;
}

