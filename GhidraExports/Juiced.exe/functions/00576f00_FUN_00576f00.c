// FUN_00576f00 at 00576f00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00576f00(char *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  void *_Memory;
  void **ppvVar5;
  void *local_98;
  int local_94;
  undefined4 local_84;
  undefined4 local_78;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  ppvVar5 = &local_98;
  for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
    *ppvVar5 = (void *)0x0;
    ppvVar5 = ppvVar5 + 1;
  }
  if ((param_2 != 0) && (local_98 = (void *)FUN_0056dfb0(), local_98 == (void *)0x0)) {
    return 0;
  }
  _Memory = local_98;
  iVar4 = FUN_0056dfb0();
  local_94 = iVar4;
  if (iVar4 == 0) {
    _free(_Memory);
    return 0;
  }
  puVar2 = (undefined1 *)FUN_005cade0(iVar4,0x5c);
  while (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0x2f;
    puVar2 = (undefined1 *)FUN_005cade0(iVar4,0x5c);
  }
  do {
    pcVar3 = param_1;
    param_1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  if (pcVar3[-1] == '/') {
    local_78 = 2;
  }
  local_84 = 0xffffffff;
  if (*(undefined4 **)(param_3 + 4) != (undefined4 *)0x0) {
    FUN_0056d600(&local_98,**(undefined4 **)(param_3 + 4));
    _Memory = local_98;
    iVar4 = local_94;
  }
  if (iVar4 != 0) {
    iVar4 = FUN_00568aa0();
    _malloc(iVar4 * 2 + 2);
    FUN_00568a60();
  }
  if (_Memory != (void *)0x0) {
    iVar4 = FUN_00568aa0();
    _malloc(iVar4 * 2 + 2);
    FUN_00568a60();
  }
  piVar1 = *(int **)(param_3 + 4);
  return (*piVar1 + -1) * piVar1[2] + piVar1[5];
}

