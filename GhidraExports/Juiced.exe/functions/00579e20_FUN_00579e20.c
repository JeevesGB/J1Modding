// FUN_00579e20 at 00579e20

void FUN_00579e20(void)

{
  int unaff_ESI;
  int *unaff_EDI;
  
  if (*unaff_EDI == 0) {
    *(undefined2 *)(unaff_ESI + 8) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 8);
  }
  if (unaff_EDI[1] == 0) {
    *(undefined2 *)(unaff_ESI + 0x46) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x46);
  }
  if (unaff_EDI[2] == 0) {
    *(undefined2 *)(unaff_ESI + 0xac) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0xac);
  }
  if (unaff_EDI[3] == 0) {
    *(undefined2 *)(unaff_ESI + 0x112) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x112);
  }
  if (unaff_EDI[4] == 0) {
    *(undefined2 *)(unaff_ESI + 0x150) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x150);
  }
  if (unaff_EDI[5] == 0) {
    *(undefined2 *)(unaff_ESI + 0x18e) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x18e);
  }
  FUN_00579720(unaff_ESI + 0x22c);
  FUN_00579720(unaff_ESI + 0x242);
  if (unaff_EDI == (int *)0xffffffcc) {
    *(undefined2 *)(unaff_ESI + 0x250) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x250);
  }
  if (unaff_EDI[0x32] == 0) {
    *(undefined2 *)(unaff_ESI + 0x364) = 0;
  }
  else {
    FUN_00579720(unaff_ESI + 0x364);
  }
  *(int *)(unaff_ESI + 0x228) = unaff_EDI[6];
  *(int *)(unaff_ESI + 0x248) = unaff_EDI[0xb];
  *(int *)(unaff_ESI + 0x24c) = unaff_EDI[0xc];
  *(int *)(unaff_ESI + 0x350) = unaff_EDI[0x2d];
  *(int *)(unaff_ESI + 0x354) = unaff_EDI[0x2e];
  *(int *)(unaff_ESI + 0x358) = unaff_EDI[0x2f];
  *(int *)(unaff_ESI + 0x35c) = unaff_EDI[0x30];
  *(int *)(unaff_ESI + 0x360) = unaff_EDI[0x31];
  *(int *)(unaff_ESI + 0x3cc) = unaff_EDI[0x33];
  *(int *)(unaff_ESI + 0x3d0) = unaff_EDI[0x34];
  *(int *)(unaff_ESI + 0x3d4) = unaff_EDI[0x35];
  *(int *)(unaff_ESI + 0x3d8) = unaff_EDI[0x36];
  *(int *)(unaff_ESI + 0x3dc) = unaff_EDI[0x37];
  *(int *)(unaff_ESI + 0x3e0) = unaff_EDI[0x38];
  *(int *)(unaff_ESI + 0x3e4) = unaff_EDI[0x39];
  *(int *)(unaff_ESI + 1000) = unaff_EDI[0x3a];
  *(int *)(unaff_ESI + 0x3ec) = unaff_EDI[0x3b];
  return;
}

