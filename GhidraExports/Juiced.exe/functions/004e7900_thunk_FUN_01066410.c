// thunk_FUN_01066410 at 004e7900

void thunk_FUN_01066410(undefined4 param_1,undefined4 param_2)

{
  short *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  FUN_004e6830();
  unaff_ESI[0x2f] = 1;
  unaff_ESI[0x30] = 0;
  unaff_ESI[0x31] = 0;
  unaff_ESI[0x32] = 0;
  unaff_ESI[0x33] = 0;
  unaff_ESI[0x34] = 0;
  unaff_ESI[0x35] = 0;
  unaff_ESI[0x36] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[0x38] = 0;
  unaff_ESI[0x39] = 0;
  unaff_ESI[0x3a] = 0;
  unaff_ESI[0x3b] = 0;
  *(undefined2 *)(unaff_ESI + 0x53) = 10;
  *(undefined1 *)((int)unaff_ESI + 0x14e) = 0xd;
  *(undefined1 *)(unaff_ESI + 0x6f) = 0x14;
  *unaff_ESI = param_1;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = 0xffffffff;
  unaff_ESI[3] = 0xffffffff;
  if (in_EAX == (short *)0x0) {
    *(undefined2 *)(unaff_ESI + 5) = 0;
    unaff_ESI[4] = 0;
  }
  else {
    puVar1 = unaff_ESI + 5;
    if (*in_EAX != 0) {
      iVar2 = (int)in_EAX - (int)puVar1;
      iVar3 = 0x1a;
      do {
        if (iVar3 == 0) break;
        *(undefined2 *)puVar1 = *(undefined2 *)((int)puVar1 + iVar2);
        puVar1 = (undefined4 *)((int)puVar1 + 2);
        iVar3 = iVar3 + -1;
      } while (*(short *)((int)puVar1 + iVar2) != 0);
    }
    *(undefined2 *)puVar1 = 0;
    *(undefined2 *)((int)unaff_ESI + 0x46) = 0;
    unaff_ESI[4] = 1;
  }
  unaff_ESI[0x3c] = 0;
  unaff_ESI[0x3d] = 0;
  unaff_ESI[0x4e] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x54] = param_2;
  *(undefined2 *)(unaff_ESI + 0x55) = 0;
  unaff_ESI[0x70] = param_2;
  unaff_ESI[0x50] = 0x3dcccccd;
  return;
}

