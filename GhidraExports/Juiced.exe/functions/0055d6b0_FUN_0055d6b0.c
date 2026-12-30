// FUN_0055d6b0 at 0055d6b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0055d6b0(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_44 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_4 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    if ((uint)(*(int *)(param_2 + 0xc) - iVar1 >> 6) < param_4) {
      FUN_0055d8b0(param_2,param_3,param_1,param_4,0);
      return;
    }
    puVar4 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar3 = iVar1 - param_3 >> 6;
    if (param_4 < uVar3) {
      FUN_0055db30();
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_4 * 0x40;
      FUN_0055db60(param_3);
    }
    else {
      FUN_0055dbb0();
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - uVar3) * 0x40;
      FUN_0055db30();
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + uVar3 * 0x40;
    }
    FUN_0055db90();
  }
  return;
}

