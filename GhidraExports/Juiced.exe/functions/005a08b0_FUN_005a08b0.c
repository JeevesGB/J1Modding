// FUN_005a08b0 at 005a08b0

void FUN_005a08b0(undefined4 param_1)

{
  HANDLE pvVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[3] = unaff_EDI;
  if (unaff_EDI == 0) {
    pvVar1 = GetCurrentThread();
  }
  else {
    unaff_ESI[2] = param_1;
    pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_005a0910,
                          unaff_ESI,0,unaff_ESI + 1);
  }
  *unaff_ESI = pvVar1;
  SetThreadAffinityMask((HANDLE)*unaff_ESI,1 << ((byte)unaff_EDI & 0x1f));
  return;
}

