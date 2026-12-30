// FUN_0056c5f0 at 0056c5f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0056c5f0(SOCKET *param_1)

{
  SOCKET SVar1;
  int iVar2;
  DWORD DVar3;
  int local_2c [2];
  undefined2 uStack_24;
  u_short uStack_22;
  SOCKET SStack_20;
  sockaddr local_14;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_2c[1] = 0x10;
  if (param_1[4] == 4) {
    FUN_0056c0c0(param_1);
    return;
  }
  SVar1 = *param_1;
  if (SVar1 != 0xffffffff) {
    while( true ) {
      local_2c[0] = 0;
      iVar2 = FUN_0056e020(SVar1,local_2c,0,0);
      if ((iVar2 != 1) || (local_2c[0] == 0)) break;
      iVar2 = recvfrom(*param_1,&DAT_0075a6c8,0x200,0,&local_14,local_2c + 1);
      if (iVar2 == -1) break;
      FUN_0056c9f0(&DAT_0075a6c8,&local_14);
      if ((param_1[4] == 4) || (SVar1 = *param_1, SVar1 == 0xffffffff)) break;
    }
  }
  if ((param_1[4] == 0) || (param_1[4] == 2)) {
    DVar3 = GetTickCount();
    if (param_1[10] < DVar3) {
      if ((int)param_1[9] < (int)param_1[8]) {
        (*(code *)param_1[0xe])(2,0xffffffff,0,param_1[0xf]);
        FUN_0056c5a0();
      }
      else {
        param_1[8] = param_1[8] + 1;
        if (param_1[4] == 0) {
          FUN_0056c220();
        }
        else {
          FUN_0056c3b0();
        }
      }
    }
  }
  if (param_1[4] == 3) {
    DVar3 = GetTickCount();
    if (param_1[10] < DVar3) {
      if (param_1[1] == 0xffffffff) {
        uStack_24 = 2;
        uStack_22 = htons((u_short)param_1[0xc]);
        SStack_20 = param_1[0xb];
        (*(code *)param_1[0xe])(0,*param_1,&uStack_24,param_1[0xf]);
        *param_1 = 0xffffffff;
      }
      FUN_0056c5a0();
    }
  }
  if (param_1[4] == 1) {
    DVar3 = GetTickCount();
    if (param_1[10] < DVar3) {
      (*(code *)param_1[0xe])(1,0xffffffff,0,param_1[0xf]);
      FUN_0056c5a0();
    }
  }
  return;
}

