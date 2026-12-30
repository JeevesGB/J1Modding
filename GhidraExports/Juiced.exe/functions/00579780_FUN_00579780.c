// FUN_00579780 at 00579780

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00579780(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  char *unaff_EDI;
  char local_14 [16];
  undefined4 local_4;
  
  puVar1 = (undefined1 *)*param_1;
  local_4 = DAT_0070374c;
  iVar2 = _strncmp(unaff_EDI,"\\error\\",7);
  if (iVar2 == 0) {
    iVar2 = FUN_00579860("\\err\\");
    if (iVar2 != 0) {
      lVar3 = _atol(local_14);
      *(long *)(puVar1 + 0x434) = lVar3;
    }
    iVar2 = FUN_00579860("\\errmsg\\");
    if (iVar2 == 0) {
      *puVar1 = 0;
    }
    FUN_00568a60();
    if (param_2 != 0) {
      FUN_005ca650();
      FUN_0057bd90(param_1,4);
    }
    return 1;
  }
  return 0;
}

