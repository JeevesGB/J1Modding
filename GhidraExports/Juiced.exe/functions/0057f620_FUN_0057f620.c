// FUN_0057f620 at 0057f620

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool __fastcall FUN_0057f620(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_30 = 1;
  uStack_34 = DAT_0075c928;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4));
  if (iVar1 < 0) {
    return false;
  }
  uVar3 = 0xc80;
  iVar1 = DAT_007a32e8 * 2;
  iVar2 = (int)(0xc80 % (longlong)iVar1);
  *(undefined4 *)(param_1 + 0xc) = 0xc80;
  if (iVar2 != 0) {
    uVar3 = (iVar1 - iVar2) + 0xc80;
  }
  *(uint *)(param_1 + 0x10) = uVar3 >> 1;
  *(uint *)(param_1 + 0xc) = uVar3;
  uStack_34 = 0x24;
  uStack_30 = 0x18080;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))
                    (*(int **)(param_1 + 4),&uStack_34,param_1 + 8,0);
  return -1 < iVar1;
}

