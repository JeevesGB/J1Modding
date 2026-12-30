// FUN_0057c110 at 0057c110

int __thiscall FUN_0057c110(int param_1,undefined4 *param_2)

{
  char *_Dest;
  undefined4 uVar1;
  char *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_00579780(param_2,1);
  if (iVar2 != 0) {
    return 4;
  }
  iVar2 = _strncmp(in_EAX,"\\rn\\",4);
  if (iVar2 != 0) {
    _Dest = (char *)*param_2;
    _strncpy(_Dest,"Unexpected data was received from the server.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    _Dest[0x434] = '\x01';
    _Dest[0x435] = '\0';
    _Dest[0x436] = '\0';
    _Dest[0x437] = '\0';
    FUN_0057bd90(param_2,3);
    return 3;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if (iVar2 != 0) {
    puVar3 = _malloc(4);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00579ca0();
      return 1;
    }
    *puVar3 = 0;
    iVar2 = FUN_0057be00(iVar2,uVar1,puVar3,param_1,0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_0057fc80();
  return 0;
}

