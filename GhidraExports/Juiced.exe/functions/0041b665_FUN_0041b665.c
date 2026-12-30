// FUN_0041b665 at 0041b665

uint FUN_0041b665(void)

{
  LPCRITICAL_SECTION in_EAX;
  undefined4 *unaff_ESI;
  uint uVar1;
  
  EnterCriticalSection(in_EAX);
  unaff_ESI[1] = unaff_ESI[1] + -1;
  uVar1 = unaff_ESI[1] & 0xfffffff;
  if ((uVar1 != 0) && ((unaff_ESI[1] & 0x40000000) == 0)) {
    LeaveCriticalSection(DAT_0079d2b0);
    return uVar1;
  }
  LeaveCriticalSection(DAT_0079d2b0);
  if ((*(byte *)((int)unaff_ESI + 7) & 0x80) != 0) {
    (**(code **)*unaff_ESI)(0);
    return 0;
  }
  (**(code **)*unaff_ESI)(1);
  return 0;
}

