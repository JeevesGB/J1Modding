// FUN_005eca38 at 005eca38

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_005eca38(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar1 = param_1[8];
  iVar2 = param_1[0x1d];
  iVar3 = param_1[0xd];
  iVar4 = param_1[6];
  param_1[6] = 0;
  param_1[0x1d] = param_1[0x1e];
  param_1[8] = (int)local_18;
  iVar5 = param_1[0x1a];
  param_1[0x1a] = 1;
  param_1[0xd] = (int)&DAT_00704ad0;
  if ((param_1[2] != 1) && (param_1[2] != 4)) {
    iVar6 = param_1[0x15];
    iVar7 = param_1[0x16];
    param_1[0x15] = 1;
    param_1[0x16] = (int)(param_1 + 9);
    FUN_005eb5fb(param_1 + 9);
    param_1[0x15] = iVar6;
    param_1[0x16] = iVar7;
  }
  (**(code **)(*param_1 + 8))(0,0,param_1 + 9);
  (**(code **)(*param_1 + 4))(0,0,param_1 + 9);
  param_1[8] = iVar1;
  param_1[0xd] = iVar3;
  param_1[0x1a] = iVar5;
  param_1[0x1d] = iVar2;
  param_1[6] = iVar4;
  return;
}

