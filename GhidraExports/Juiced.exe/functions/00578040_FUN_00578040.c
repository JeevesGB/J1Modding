// FUN_00578040 at 00578040

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00578040(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  char local_14 [16];
  undefined4 local_4;
  
  iVar1 = *param_2;
  local_4 = DAT_0070374c;
  iVar2 = FUN_00579860("\\rate\\");
  if (iVar2 == 0) {
    return 0;
  }
  lVar3 = _atol(local_14);
  *(long *)(param_3 + 0x28) = lVar3;
  if (*(int *)(param_3 + 0x18) != 0) {
    iVar2 = FUN_0057bc60(param_2,*(undefined4 *)(param_3 + 0x20),0xce,param_3 + 8);
    if (iVar2 != 0) {
      return 0;
    }
    FUN_00573190(param_2,*(undefined4 *)(param_3 + 0x20),"\\rate\\",6);
    FUN_00573270(param_2,*(undefined4 *)(param_3 + 0x20),lVar3);
    FUN_0057bcd0(0);
    DVar4 = GetTickCount();
    *(DWORD *)(param_3 + 0x30) = DVar4;
  }
  puVar5 = _malloc(0x14);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    *puVar5 = *(undefined4 *)(param_3 + 0x14);
    puVar5[1] = 0x809;
    puVar5[3] = lVar3;
    FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar5,0,7);
  }
  return 1;
}

