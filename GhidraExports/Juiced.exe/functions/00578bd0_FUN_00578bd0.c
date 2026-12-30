// FUN_00578bd0 at 00578bd0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00578bd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = FUN_00579860("\\xfer\\");
  if ((iVar1 != 0) && (iVar1 = _sscanf(local_44,"%d %u %u",local_50,local_4c,local_48), iVar1 == 3))
  {
    if (param_2 == 200) {
      iVar1 = FUN_00577370();
      if (iVar1 == 0) {
        FUN_00578b30();
        return;
      }
    }
    else {
      iVar1 = FUN_00577250(local_50);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) == param_1)) {
        switch(param_2) {
        case 0xc9:
          iVar2 = FUN_00577680();
          break;
        case 0xca:
          iVar2 = FUN_005777c0();
          break;
        case 0xcb:
          iVar2 = FUN_00577a40();
          break;
        case 0xcc:
          iVar2 = FUN_00577cc0();
          break;
        case 0xcd:
          iVar2 = FUN_00577e90();
          break;
        case 0xce:
          iVar2 = FUN_00578040(iVar1);
          break;
        case 0xcf:
          iVar2 = FUN_00578160();
          break;
        default:
          goto switchD_00578cab_caseD_d0;
        }
        if (iVar2 == 0) {
          FUN_00576ea0(iVar1);
        }
      }
    }
  }
switchD_00578cab_caseD_d0:
  return;
}

