// FUN_005b2e80 at 005b2e80

void __thiscall
FUN_005b2e80(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  unaff_ESI[0x17] = param_2;
  unaff_ESI[0x1a] = param_5;
  *unaff_ESI = &PTR_FUN_006fd510;
  unaff_ESI[3] = 1;
  unaff_ESI[0x18] = param_3;
  unaff_ESI[0x19] = param_4;
  return;
}

