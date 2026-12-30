// FUN_0057cd8c at 0057cd8c

void FUN_0057cd8c(void)

{
  SOCKET in_EAX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  unaff_ESI[0x1d] = unaff_EDI;
  unaff_ESI[0x1e] = unaff_EDI;
  if (in_EAX != 0xffffffff) {
    closesocket(in_EAX);
  }
  unaff_ESI[299] = 0xffffffff;
  *unaff_ESI = 1;
  FUN_0057ccf0();
  unaff_ESI[0x11f] = 0xffffffff;
  FUN_0057ccb0();
  return;
}

