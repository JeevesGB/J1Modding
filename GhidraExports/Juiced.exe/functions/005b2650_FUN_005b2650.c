// FUN_005b2650 at 005b2650

void __thiscall
FUN_005b2650(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006fd51c;
  unaff_ESI[0xc] = in_EAX;
  unaff_ESI[3] = 0;
  _strncpy((char *)(unaff_ESI + 0xe),param_1,0x20);
  *(undefined1 *)((int)unaff_ESI + 0x57) = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x16] = 0;
  FUN_00434c70(0);
  unaff_ESI[0x29] = param_2;
  unaff_ESI[0x24] = param_3;
  unaff_ESI[0x27] = param_2;
  unaff_ESI[0x2a] = param_3;
  unaff_ESI[0x18] = 0x3f800000;
  unaff_ESI[0x1a] = 0x3f800000;
  unaff_ESI[0x23] = param_2;
  unaff_ESI[0x25] = param_4;
  unaff_ESI[0x2f] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 3;
  unaff_ESI[0x20] = 3;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x2b] = 0;
  unaff_ESI[0x2d] = 0;
  *unaff_ESI = &PTR_LAB_006fd528;
  unaff_ESI[0x26] = param_5;
  unaff_ESI[0x28] = param_3;
  unaff_ESI[0x2e] = 1;
  unaff_ESI[3] = 2;
  unaff_ESI[0x21] = 0x19;
  unaff_ESI[0x2c] = 0xfffd9f43;
  return;
}

