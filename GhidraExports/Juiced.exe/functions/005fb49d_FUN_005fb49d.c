// FUN_005fb49d at 005fb49d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_005fb49d(int param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  size_t sVar5;
  char *_Dest;
  size_t _Count;
  int *local_100c;
  char local_1008 [4068];
  undefined4 uStackY_24;
  
  thunk_FUN_0041c387();
  _Dest = local_1008;
  _Count = 0xffe;
  iVar2 = FUN_005fac3b();
  if (-1 < iVar2) {
    iVar2 = (int)local_100c * 4;
    uVar1 = *(uint *)(iVar2 + *(int *)(param_1 + 0x1c));
    uVar3 = uVar1 & 0xf;
    if (uVar3 == 0xf) {
      local_100c = (int *)(param_1 + 8);
    }
    else {
      local_100c = (int *)(param_1 + 0xc);
      if ((((*(uint *)(param_1 + 0x10) == 0) || (uVar3 == 0)) || (*(uint *)(param_1 + 0x10) < uVar3)
          ) || (((uVar1 & 0x10) != 0 && ((uVar1 & 0x20) != 0)))) {
        return 0;
      }
      puVar4 = (uint *)(*(int *)(param_1 + 0x1c) + iVar2);
      *puVar4 = *puVar4 | 0x20;
    }
    if (param_2 != 0) {
      if (*(int *)(param_2 + 0x10) != 0) {
        uStackY_24 = 0x5fb587;
        iVar2 = __snprintf(local_1008,0xffe,"%s");
        if (iVar2 < 0) {
          iVar2 = 0xffe;
        }
        _Dest = local_1008 + iVar2;
        _Count = 0xffe - iVar2;
      }
      uStackY_24 = 0x5fb5ae;
      sVar5 = __snprintf(_Dest,_Count,"(%u): ");
      if ((int)sVar5 < 0) {
        sVar5 = _Count;
      }
      _Dest = _Dest + sVar5;
      _Count = _Count - sVar5;
    }
    if (param_3 != 0) {
      uStackY_24 = 0x5fb5d7;
      sVar5 = __snprintf(_Dest,_Count,"%s X%u: ");
      if ((int)sVar5 < 0) {
        sVar5 = _Count;
      }
      _Dest = _Dest + sVar5;
      _Count = _Count - sVar5;
    }
    sVar5 = __vsnprintf(_Dest,_Count,param_4,&stack0x00000014);
    if ((int)sVar5 < 0) {
      sVar5 = _Count;
    }
    _Dest[sVar5] = '\n';
    (_Dest + sVar5)[1] = '\0';
    *local_100c = *local_100c + 1;
    iVar2 = FUN_005fadc1();
  }
  return iVar2;
}

