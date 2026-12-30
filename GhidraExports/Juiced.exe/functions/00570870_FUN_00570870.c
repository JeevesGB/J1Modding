// FUN_00570870 at 00570870

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00570870(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_408;
  undefined1 local_404 [1024];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_408 = 0x400;
  iVar1 = FUN_0056fff0(&local_408);
  if (iVar1 == 3) {
    return;
  }
  if (iVar1 == 1) {
    bVar4 = *(int *)(param_1 + 0x7c) == *(int *)(param_1 + 0x78);
  }
  else {
    if (iVar1 != 0) goto LAB_005708d6;
    iVar3 = FUN_0056fd30(local_404);
    bVar4 = iVar3 == 0;
  }
  if (bVar4) {
    return;
  }
LAB_005708d6:
  puVar2 = (undefined1 *)FUN_005ca650(*(undefined4 *)(param_1 + 0x70),&DAT_006f3344);
  if (puVar2 == (undefined1 *)0x0) {
    if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0xc0) = 1;
      *(undefined4 *)(param_1 + 0x34) = 7;
      iVar1 = WSAGetLastError();
      *(int *)(param_1 + 0x48) = iVar1;
    }
  }
  else {
    *puVar2 = 0;
    iVar1 = *(int *)(param_1 + 0x70);
    iVar3 = FUN_005707a0();
    if (iVar3 != 0) {
      *(undefined1 **)(param_1 + 0x7c) = puVar2 + (2 - iVar1);
      *(undefined4 *)(param_1 + 0x10) = 6;
      FUN_00571260(0,0,0);
      return;
    }
  }
  return;
}

