// FUN_00499420 at 00499420

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00499420(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar4 = local_44;
  do {
    cVar1 = *pcVar2;
    *pcVar4 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = thunk_FUN_01069fb0();
  if (iVar3 != -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + (iVar3 * 3 + 0x7e) * 8) = 1;
  }
  return 1;
}

