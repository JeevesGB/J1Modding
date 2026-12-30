// FUN_004a8720 at 004a8720

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004a8720(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(short *)(DAT_0075df38 + 0x78) == DAT_0071779c) {
    pcVar2 = (char *)FUN_004fb960();
    pcVar4 = local_24;
    do {
      cVar1 = *pcVar2;
      *pcVar4 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar3 = thunk_FUN_01062cf0();
    *(undefined4 *)(DAT_0075df38 + 0x2b8) = uVar3;
    uVar3 = thunk_FUN_0105d710();
    *(undefined4 *)(DAT_0075df38 + 700) = uVar3;
  }
  return 1;
}

