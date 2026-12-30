// thunk_FUN_01065160 at 0040d090

void thunk_FUN_01065160(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 1;
  unaff_ESI[1] = 5;
  unaff_ESI[0x14] = 99999;
  _strncpy((char *)(unaff_ESI + 4),"Angel SuperSpeedway",0x20);
  *(undefined1 *)((int)unaff_ESI + 0x2f) = 0;
  _strncpy((char *)(unaff_ESI + 0xc),"Speedway_r1",0x20);
  iVar1 = SUB_0075dc74;
  *(undefined1 *)((int)unaff_ESI + 0x4f) = 0;
  unaff_ESI[0x15] = 1;
  unaff_ESI[0x16] = 1;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x19] = 1;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1c] = 1;
  unaff_ESI[2] = 0;
  unaff_ESI[0x1b] = 4;
  *(undefined4 *)(*(int *)(iVar1 + 0x84) + 0x784) = 6;
  return;
}

