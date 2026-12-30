// FUN_0056e1f0 at 0056e1f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056e1f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  char local_110;
  undefined4 local_10f;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  local_110 = '\0';
  puVar2 = &local_10f;
  for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  gethostname(&local_110,0x100);
  gethostbyname(&local_110);
  return;
}

