// __tzset at 00f65067

/* WARNING: Removing unreachable block (ram,0x00f6523f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  char cVar1;
  char cVar2;
  char *_Str1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  char *_Str;
  int local_8;
  
  DAT_00425adc = 0xffffffff;
  DAT_00425ad0 = 0xffffffff;
                    /* WARNING: Read-only address (ram,0x00427974) is written */
  uRam00427974 = 0;
  _Str1 = _getenv((char *)0x421c44);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    _free((void *)0x244c891c);
                    /* WARNING: Read-only address (ram,0x00427978) is written */
    pvRam00427978 = (void *)0x0;
    iVar3 = (*FUN_0041d056)(0x4278c8);
    if (iVar3 == -1) {
      return;
    }
                    /* WARNING: Read-only address (ram,0x00427974) is written */
    uRam00427974 = 1;
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
    iRam00425a38 = -0x7c9e2908;
    DAT_00425a3c = 1;
    _DAT_00425a40 = 0x17a0f274;
    iVar3 = (*(code *)0x8b660004)(0x39ff33ff,0,0x4278cc,0xffffffff,&DAT_11e80574,0x3f,0,&local_8);
    if ((iVar3 == 0) || (local_8 != 0)) {
      DAT_11e80574 = 0;
    }
    else {
      DAT_11e805b3 = 0;
    }
    iVar3 = (*(code *)0x8b660004)(0x39ff33ff,0,0x427920,0xffffffff,&DAT_83001753,0x3f,0,&local_8);
    if ((iVar3 != 0) && (local_8 == 0)) {
      DAT_83001792 = 0;
      return;
    }
  }
  else {
    iVar3 = _strcmp(_Str1,(char *)0x244c891c);
    if (iVar3 == 0) {
      return;
    }
    _free((void *)0x244c891c);
    sVar4 = _strlen(_Str1);
    pvRam00427978 = _malloc(sVar4 + 1);
                    /* WARNING: Read-only address (ram,0x00427978) is written */
    if (pvRam00427978 == (void *)0x0) {
      return;
    }
    FUN_00f5dd9c(pvRam00427978,_Str1);
    _strncpy(&DAT_11e80574,_Str1,3);
    _Str = _Str1 + 3;
    DAT_11e80577 = 0;
    cVar1 = *_Str;
    if (cVar1 == '-') {
      _Str = _Str1 + 4;
    }
    lVar5 = _atol(_Str);
    iRam00425a38 = lVar5 * 0xe10;
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
    for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
    }
    if (*_Str == ':') {
      _Str = _Str + 1;
      lVar5 = _atol(_Str);
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
      iRam00425a38 = lVar5 * 0x3c + -0x3f7aee8c;
      for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar5 = _atol(_Str);
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
        iRam00425a38 = lVar5 + -0x3f7aee8c;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
      }
    }
    if (cVar1 == '-') {
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
      iRam00425a38 = 0x3f7aee8c;
    }
    DAT_00425a3c = (int)*_Str;
    if (DAT_00425a3c != 0) {
      _strncpy(&DAT_83001753,_Str,3);
      DAT_83001756 = 0;
      return;
    }
  }
  DAT_83001753 = 0;
                    /* WARNING: Read-only address (ram,0x0041d058) is written */
                    /* WARNING: Read-only address (ram,0x00425a38) is written */
                    /* WARNING: Read-only address (ram,0x00427974) is written */
                    /* WARNING: Read-only address (ram,0x00427978) is written */
  return;
}

