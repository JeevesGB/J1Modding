// FUN_00576780 at 00576780

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00576780(char *param_1,int param_2,undefined4 *param_3)

{
  char *_Dest;
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar2 = FUN_00579780(param_3,1);
  if (iVar2 != 0) {
    return 4;
  }
  iVar2 = _strncmp(param_1,"\\npr\\",5);
  if (iVar2 != 0) {
    _Dest = (char *)*param_3;
    _strncpy(_Dest,"Unexpected data was received from the server.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    _Dest[0x434] = '\x01';
    _Dest[0x435] = '\0';
    _Dest[0x436] = '\0';
    _Dest[0x437] = '\0';
    FUN_0057bd90(param_3,3);
    return 3;
  }
  iVar2 = FUN_00579860("\\profileid\\");
  if (iVar2 == 0) {
    FUN_00579c60(1);
    FUN_0057bd90(param_3,3);
    return 3;
  }
  lVar3 = _atol(local_14);
  iVar2 = *(int *)(param_2 + 0xc);
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  if (iVar2 != 0) {
    puVar4 = _malloc(8);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00579ca0();
      return 1;
    }
    puVar4[1] = lVar3;
    *puVar4 = 0;
    iVar2 = FUN_0057be00(iVar2,uVar1,puVar4,param_2,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_0057fc80();
  return 0;
}

