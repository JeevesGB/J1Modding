// FUN_00499230 at 00499230

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00499230(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char local_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar2 = (char *)FUN_004fb960();
  pcVar5 = local_44;
  do {
    cVar1 = *pcVar2;
    *pcVar5 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  iVar3 = thunk_FUN_01069fb0();
  if (iVar3 != -1) {
    uVar4 = FUN_004fb960();
    FUN_0049a600(L"Standard",0xffffffff,uVar4,1);
  }
  return 1;
}

