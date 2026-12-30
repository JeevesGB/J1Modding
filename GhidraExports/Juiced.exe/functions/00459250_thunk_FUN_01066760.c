// thunk_FUN_01066760 at 00459250

void __thiscall
thunk_FUN_01066760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  bVar2 = DAT_0075e73c != 0;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[1] = 1;
  unaff_ESI[3] = 1;
  unaff_ESI[2] = 0;
  *unaff_ESI = &PTR_LAB_006f0990;
  unaff_ESI[5] = param_1;
  unaff_ESI[6] = param_2;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xf] = unaff_EBX;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = param_3;
  if (bVar2) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x48));
  }
  *(int *)(unaff_EBX + 0x44) = *(int *)(unaff_EBX + 0x44) + 1;
  if (bVar2) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x48));
  }
  piVar1 = (int *)(unaff_ESI[5] + 8 + *(int *)(*(int *)(unaff_ESI[5] + 4) + 4));
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(unaff_ESI[6] + 8 + *(int *)(*(int *)(unaff_ESI[6] + 4) + 4));
  *piVar1 = *piVar1 + 1;
  unaff_ESI[0x13] = param_4;
  unaff_ESI[0x10] = 0;
  if (*(int *)(unaff_ESI[0xf] + 0xc) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI[0xf] + 0xc) + 0x58) = 1;
  }
  if (*(int *)(unaff_ESI[0xf] + 0x10) != 0) {
    *(undefined4 *)(*(int *)(unaff_ESI[0xf] + 0x10) + 0x58) = 1;
  }
  return;
}

