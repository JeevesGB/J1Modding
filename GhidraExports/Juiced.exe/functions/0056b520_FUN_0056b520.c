// FUN_0056b520 at 0056b520

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0056b520(int param_1,int param_2,int param_3)

{
  int iVar1;
  u_long uVar2;
  undefined4 uVar3;
  void *pvVar4;
  char local_c [8];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_c[0] = -3;
  local_c[1] = 0xfc;
  local_c[2] = 0x1e;
  local_c[3] = 0x66;
  local_c[4] = 0x6a;
  local_c[5] = 0xb2;
  if (param_3 < 10) {
LAB_0056b5aa:
    if (*(int *)(param_2 + 0xa4) != 0) {
      if (param_1 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        iVar1 = FUN_00568aa0();
        pvVar4 = _malloc(iVar1 * 2 + 2);
        FUN_00568a60();
      }
      uVar3 = FUN_005cbf59(pvVar4,*(undefined4 *)(param_2 + 0x114));
      (**(code **)(param_2 + 0xa4))(pvVar4,uVar3);
    }
  }
  else {
    iVar1 = 0;
    do {
      if ((local_c + iVar1)[param_1 - (int)local_c] != local_c[iVar1]) goto LAB_0056b5aa;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 6);
    if (*(int *)(param_2 + 0xa0) != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x114);
      uVar2 = ntohl(*(u_long *)(param_1 + 6));
      (**(code **)(param_2 + 0xa0))(uVar2,uVar3);
      return;
    }
  }
  return;
}

