// FUN_005fb3c6 at 005fb3c6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005fb3c6(int param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *_Dest;
  size_t _Count;
  char local_1008 [4068];
  undefined4 uStackY_24;
  
  thunk_FUN_0041c387();
  _Dest = local_1008;
  _Count = 0xffe;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      uStackY_24 = 0x5fb408;
      iVar1 = __snprintf(_Dest,0xffe,"%s");
      if (iVar1 < 0) {
        iVar1 = 0xffe;
      }
      _Dest = local_1008 + iVar1;
      _Count = 0xffe - iVar1;
    }
    uStackY_24 = 0x5fb42f;
    sVar2 = __snprintf(_Dest,_Count,"(%u): ");
    if ((int)sVar2 < 0) {
      sVar2 = _Count;
    }
    _Dest = _Dest + sVar2;
    _Count = _Count - sVar2;
  }
  if (param_3 != 0) {
    uStackY_24 = 0x5fb451;
    sVar2 = __snprintf(_Dest,_Count,"error X%u: ");
    if ((int)sVar2 < 0) {
      sVar2 = _Count;
    }
    _Dest = _Dest + sVar2;
    _Count = _Count - sVar2;
  }
  uStackY_24 = 0x5fb46c;
  sVar2 = __vsnprintf(_Dest,_Count,param_4,&stack0x00000014);
  if ((int)sVar2 < 0) {
    sVar2 = _Count;
  }
  _Dest[sVar2] = '\n';
  (_Dest + sVar2)[1] = '\0';
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_005fadc1();
  return;
}

