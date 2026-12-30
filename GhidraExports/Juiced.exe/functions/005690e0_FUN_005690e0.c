// FUN_005690e0 at 005690e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005690e0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_ESI;
  char local_408 [1024];
  undefined1 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((unaff_ESI != (int *)0x0) && (iVar2 = *unaff_ESI, iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x108) != 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 500) != 4) && (param_2 != (char *)0x0)) {
      _strncpy(local_408,param_2,0x401);
      local_8 = 0;
      if (local_408[0] != '\0') {
        pcVar3 = local_408;
        do {
          if (*pcVar3 == '\\') {
            *pcVar3 = '/';
          }
          pcVar3 = pcVar3 + 1;
        } while (*pcVar3 != '\0');
      }
      FUN_00572f60();
      FUN_00572f60();
      FUN_00573030();
      FUN_00572f60();
      FUN_00573030();
      FUN_00572f60();
      pcVar3 = local_408;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00572f60();
      FUN_00572f60();
      return 0;
    }
    FUN_00579ca0();
  }
  return 2;
}

