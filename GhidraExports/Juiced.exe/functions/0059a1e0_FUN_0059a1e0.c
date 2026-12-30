// FUN_0059a1e0 at 0059a1e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * __thiscall FUN_0059a1e0(undefined4 *param_1,undefined4 param_2,u_long param_3)

{
  undefined4 uVar1;
  u_short uVar2;
  SOCKET SVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  char local_18 [4];
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_00598570(param_3);
  local_14.sa_data[6] = '\0';
  local_14.sa_data[7] = '\0';
  local_14.sa_data[8] = '\0';
  local_14.sa_data[9] = '\0';
  *param_1 = &PTR_FUN_006fc6c0;
  local_14.sa_data[10] = '\0';
  local_14.sa_data[0xb] = '\0';
  local_14.sa_data[0xc] = '\0';
  local_14.sa_data[0xd] = '\0';
  local_14.sa_family = 2;
  local_14.sa_data[0] = '\0';
  local_14.sa_data[1] = '\0';
  local_14.sa_data[2] = '\0';
  local_14.sa_data[3] = '\0';
  local_14.sa_data[4] = '\0';
  local_14.sa_data[5] = '\0';
  param_3 = 1;
  local_18[0] = '\x01';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  SVar3 = socket(2,2,0x11);
  param_1[0x3f] = SVar3;
  uVar2 = htons(0x21da);
  local_14.sa_data._0_2_ = uVar2;
  bind(param_1[0x3f],&local_14,0x10);
  ioctlsocket(param_1[0x3f],-0x7ffb9982,&param_3);
  setsockopt(param_1[0x3f],0xffff,0x20,local_18,4);
  SVar3 = socket(2,2,0x11);
  param_1[0x40] = SVar3;
  local_14.sa_data[2] = '\0';
  local_14.sa_data[3] = '\0';
  local_14.sa_data[4] = '\0';
  local_14.sa_data[5] = '\0';
  uVar2 = htons(0x21db);
  local_14.sa_data._0_2_ = uVar2;
  bind(param_1[0x40],&local_14,0x10);
  ioctlsocket(param_1[0x40],-0x7ffb9982,&param_3);
  param_1[0x42] = param_2;
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  uVar1 = param_1[0x42];
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(uVar1,8);
  if (iVar5 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_1[0x41] = iVar5;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

