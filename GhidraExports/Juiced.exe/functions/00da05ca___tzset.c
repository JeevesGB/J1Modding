// __tzset at 00da05ca

/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  char *_Str1;
  int iVar5;
  size_t sVar6;
  long lVar7;
  char *_Str;
  int local_8;
  
  uVar3 = DAT_00f18878;
  DAT_0102bc70 = 0xffffffff;
  DAT_0102bc64 = 0xffffffff;
  DAT_00f18de4 = 0;
  _Str1 = _getenv(&DAT_0104518c);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00f18de8 != (char *)0x0) {
      _free(DAT_00f18de8);
      DAT_00f18de8 = (char *)0x0;
    }
    iVar5 = (*DAT_0104d6a2)(&DAT_00f18d38);
    pcVar4 = DAT_0104d53a;
    if (iVar5 == -1) {
      return;
    }
    DAT_0102bc80 = DAT_00f18d38 * 0x3c;
    DAT_00f18de4 = 1;
    if (DAT_00f18d7e != 0) {
      DAT_0102bc80 = DAT_0102bc80 + DAT_00f18d8c * 0x3c;
    }
    if ((DAT_00f18dd2 == 0) || (DAT_00f18de0 == 0)) {
      DAT_0102bc84 = 0;
      DAT_0102bc88 = 0;
    }
    else {
      DAT_0102bc88 = (DAT_00f18de0 - DAT_00f18d8c) * 0x3c;
      DAT_0102bc84 = 1;
    }
    iVar5 = (*DAT_0104d53a)(uVar3,0,&DAT_00f18d3c,0xffffffff,PTR_DAT_0102bd10,0x3f,0,&local_8);
    if ((iVar5 == 0) || (local_8 != 0)) {
      *PTR_DAT_0102bd10 = 0;
    }
    else {
      PTR_DAT_0102bd10[0x3f] = 0;
    }
    iVar5 = (*pcVar4)(uVar3,0,&DAT_00f18d90,0xffffffff,PTR_DAT_0102bd14,0x3f,0,&local_8);
    if ((iVar5 != 0) && (local_8 == 0)) {
      PTR_DAT_0102bd14[0x3f] = 0;
      return;
    }
  }
  else {
    if (DAT_00f18de8 != (char *)0x0) {
      iVar5 = _strcmp(_Str1,DAT_00f18de8);
      if (iVar5 == 0) {
        return;
      }
      if (DAT_00f18de8 != (char *)0x0) {
        _free(DAT_00f18de8);
      }
    }
    sVar6 = _strlen(_Str1);
    DAT_00f18de8 = _malloc(sVar6 + 1);
    if (DAT_00f18de8 == (char *)0x0) {
      return;
    }
    FUN_00c55fb0(DAT_00f18de8,_Str1);
    _strncpy(PTR_DAT_0102bd10,_Str1,3);
    _Str = _Str1 + 3;
    PTR_DAT_0102bd10[3] = 0;
    cVar1 = *_Str;
    if (cVar1 == '-') {
      _Str = _Str1 + 4;
    }
    lVar7 = _atol(_Str);
    DAT_0102bc80 = lVar7 * 0xe10;
    for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
    }
    if (*_Str == ':') {
      _Str = _Str + 1;
      lVar7 = _atol(_Str);
      DAT_0102bc80 = DAT_0102bc80 + lVar7 * 0x3c;
      for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar7 = _atol(_Str);
        DAT_0102bc80 = DAT_0102bc80 + lVar7;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0102bc80 = -DAT_0102bc80;
    }
    DAT_0102bc84 = (int)*_Str;
    if (DAT_0102bc84 != 0) {
      _strncpy(PTR_DAT_0102bd14,_Str,3);
      PTR_DAT_0102bd14[3] = 0;
      return;
    }
  }
  *PTR_DAT_0102bd14 = 0;
  return;
}

