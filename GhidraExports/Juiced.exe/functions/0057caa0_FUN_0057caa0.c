// FUN_0057caa0 at 0057caa0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall
FUN_0057caa0(char *param_1,undefined4 *param_2,char *param_3,u_long param_4,undefined4 param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  u_short local_304;
  undefined1 local_302;
  undefined1 local_301;
  undefined1 local_300;
  undefined4 local_2ff;
  undefined4 local_2fb;
  undefined4 local_2f7;
  u_long local_2f3;
  undefined4 local_2ef;
  undefined4 local_2eb [185];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_1 == (char *)0x0) {
    param_1 = "";
  }
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  if ((uint)((int)param_1 - (int)pcVar1) < 0x101) {
    pcVar1 = param_3 + 1;
    do {
      cVar2 = *param_3;
      param_3 = param_3 + 1;
    } while (cVar2 != '\0');
    if ((uint)((int)param_3 - (int)pcVar1) < 0x101) {
      iVar3 = FUN_0057c790();
      if (iVar3 == 0) {
        param_2[0x170] = param_4;
        FUN_0057c920(param_2);
        local_2ff = param_2[0x12d];
        local_302 = 0;
        local_301 = 1;
        local_300 = 3;
        FUN_0057c8e0();
        FUN_0057c8e0();
        local_2fb = param_2[0x1b];
        local_2f7 = param_2[0x1c];
        FUN_0057c8e0();
        FUN_0057c8e0();
        local_2f3 = htonl(param_4);
        iVar3 = 0x15;
        puVar5 = &local_2ef;
        if ((*(byte *)(param_2 + 0x170) & 8) != 0) {
          local_2ef = param_2[0x127];
          iVar3 = 0x19;
          puVar5 = local_2eb;
        }
        if ((*(byte *)(param_2 + 0x170) & 0x80) != 0) {
          *puVar5 = param_5;
          iVar3 = iVar3 + 4;
        }
        local_304 = htons((u_short)iVar3);
        iVar3 = send(param_2[299],(char *)&local_304,iVar3,0);
        if (iVar3 < 1) {
          FUN_0057cd70();
          return 3;
        }
        *param_2 = 3;
        param_2[0x171] = 0;
        if (param_2[0x1d] == 0) {
          pvVar4 = _malloc(0x1000);
          param_2[0x1d] = pvVar4;
          if (pvVar4 == (void *)0x0) {
            return 5;
          }
          param_2[0x1e] = 0;
        }
        iVar3 = 0;
      }
      return iVar3;
    }
  }
  return 6;
}

