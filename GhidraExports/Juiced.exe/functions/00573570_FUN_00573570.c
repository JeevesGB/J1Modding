// FUN_00573570 at 00573570

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00573570(undefined4 *param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  int *unaff_EDI;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  *param_1 = 0;
  if (unaff_EDI[2] < 5) {
    return 0;
  }
  puVar1 = (undefined1 *)FUN_005cade0(*unaff_EDI,10);
  if (puVar1 == (undefined1 *)0x0) {
    return 0;
  }
  iVar2 = _strncmp(puVar1 + -5,"\\msg\\",5);
  if (iVar2 == 0) {
    *puVar1 = 0;
    iVar2 = FUN_00579860(&DAT_006fa63c);
    if (iVar2 != 0) {
      lVar3 = _atol(local_14);
      *param_2 = lVar3;
      iVar2 = FUN_00579860("\\len\\");
      if (iVar2 != 0) {
        lVar3 = _atol(local_14);
        iVar2 = lVar3 + 1;
        if (unaff_EDI[2] <= (int)(puVar1 + (iVar2 - *unaff_EDI))) {
          *puVar1 = 10;
          return 0;
        }
        if (puVar1[iVar2] == '\0') {
          *param_1 = puVar1 + 1;
          *param_3 = lVar3;
          unaff_EDI[3] = (int)(puVar1 + (iVar2 - *unaff_EDI) + 1);
          return 0;
        }
      }
    }
  }
  return 3;
}

