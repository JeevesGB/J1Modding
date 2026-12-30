// FUN_0040a8d0 at 0040a8d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0040a8d0(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  undefined1 *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  char *pcVar6;
  size_t _Size;
  int local_28 [4];
  char local_18 [20];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  pcVar6 = local_18;
  for (puVar4 = (undefined2 *)*param_1; (char)*puVar4 != '\0'; puVar4 = puVar4 + 1) {
    *pcVar6 = (char)*puVar4;
    pcVar6 = pcVar6 + 1;
  }
  *pcVar6 = '\0';
  pcVar6 = local_18;
  while (local_18[0] != '\0') {
    if (*pcVar6 == ' ') {
      *pcVar6 = '_';
    }
    pcVar6 = pcVar6 + 1;
    local_18[0] = *pcVar6;
  }
  iVar5 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pcVar6 = local_18;
  do {
    pcVar1 = pcVar6;
    pcVar6 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  _Size = (int)pcVar1 - (int)local_18;
  if (_Size + 1 == 0) {
    DAT_0075e02c = iVar5;
    _puts("basic_string");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  DAT_0075e02c = iVar5;
  _Dst = (undefined1 *)FUN_004eea60(_Size + 1);
  puVar3 = _Dst;
  if (pcVar1 != local_18) {
    pvVar2 = _memmove(_Dst,local_18,_Size);
    puVar3 = (undefined1 *)((int)pvVar2 + _Size);
  }
  *puVar3 = 0;
  iVar5 = thunk_FUN_0105adc0(local_28,0x50);
  if (iVar5 != param_2) {
    thunk_FUN_01060c70();
  }
  if (local_28[0] != 0) {
    FUN_0059ade0();
  }
  if (_Dst != (undefined1 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

