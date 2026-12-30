// FUN_005b11b0 at 005b11b0

void FUN_005b11b0(undefined4 param_1,char *param_2)

{
  undefined2 *puVar1;
  undefined4 *unaff_EDI;
  
  FUN_00409510();
  FUN_004094b0();
  puVar1 = (undefined2 *)unaff_EDI[5];
  if (puVar1 != (undefined2 *)unaff_EDI[6]) {
    *puVar1 = 0;
    unaff_EDI[6] = unaff_EDI[5];
  }
  unaff_EDI[9] = param_1;
  if (param_2 != (char *)0x0) {
    _strncpy((char *)(unaff_EDI + 10),param_2,0x20);
  }
  *(undefined1 *)((int)unaff_EDI + 0x47) = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x15] = 0;
  *unaff_EDI = 1;
  unaff_EDI[0x14] = 0xffffffff;
  return;
}

