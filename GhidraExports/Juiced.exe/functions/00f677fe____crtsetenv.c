// ___crtsetenv at 00f677fe

/* WARNING: Removing unreachable block (ram,0x00f6784e) */
/* WARNING: Removing unreachable block (ram,0x00f678a0) */
/* WARNING: Removing unreachable block (ram,0x00f678b1) */
/* WARNING: Removing unreachable block (ram,0x00f6785e) */
/* WARNING: Removing unreachable block (ram,0x00f67863) */
/* WARNING: Removing unreachable block (ram,0x00f6787c) */
/* WARNING: Removing unreachable block (ram,0x00f67885) */
/* WARNING: Removing unreachable block (ram,0x00f67896) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  undefined4 *puVar1;
  uchar *_Str;
  uchar *puVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  bool bVar7;
  int local_14;
  
  local_14 = 0;
  if (_POption == (char **)0x0) {
    puRam004276dc = &DAT_6a55168b;
    return -1;
  }
  _Str = (uchar *)*_POption;
  if (((_Str == (uchar *)0x0) || (puVar2 = __mbschr(_Str,0x3d), puVar2 == (uchar *)0x0)) ||
     (_Str == puVar2)) {
                    /* WARNING: Read-only address (ram,0x004276dc) is written */
                    /* WARNING: Read-only address (ram,0x004276dc) is written */
    return -1;
  }
  bVar7 = puVar2[1] == '\0';
                    /* WARNING: Read-only address (ram,0x004276dc) is written */
  iVar3 = findenv(_Str);
  if ((iVar3 < 0) || (_DAT_6a55168b == 0)) {
    if (bVar7) {
      _free(_Str);
      *_POption = (char *)0x0;
      return 0;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    pvVar5 = _realloc(&DAT_6a55168b,iVar3 * 4 + 8);
    if (pvVar5 == (void *)0x0) {
      return -1;
    }
    puVar1 = (undefined4 *)((int)pvVar5 + iVar3 * 4);
    *puVar1 = _Str;
    puVar1[1] = 0;
    *_POption = (char *)0x0;
  }
  else {
    piVar6 = (int *)(&DAT_6a55168b + iVar3 * 4);
    _free((void *)*piVar6);
    if (!bVar7) {
      *piVar6 = (int)_Str;
      *_POption = (char *)0x0;
      goto LAB_00f67955;
    }
    for (; *piVar6 != 0; piVar6 = piVar6 + 1) {
      *piVar6 = piVar6[1];
      iVar3 = iVar3 + 1;
    }
    pvVar5 = _realloc(&DAT_6a55168b,iVar3 << 2);
    if (pvVar5 == (void *)0x0) goto LAB_00f67955;
  }
                    /* WARNING: Read-only address (ram,0x004276dc) is written */
  puRam004276dc = pvVar5;
LAB_00f67955:
  if (_Primary != 0) {
    sVar4 = _strlen((char *)_Str);
    pvVar5 = _malloc(sVar4 + 2);
    if (pvVar5 != (void *)0x0) {
      FUN_00f5dd9c(pvVar5,_Str);
      puVar2[(int)pvVar5 - (int)_Str] = '\0';
      iVar3 = (*(code *)0xa19c001e)
                        (pvVar5,~-(uint)bVar7 & (uint)(puVar2 + ((int)pvVar5 - (int)_Str) + 1));
      if (iVar3 == 0) {
        local_14 = -1;
      }
      _free(pvVar5);
    }
  }
  if (bVar7) {
    _free(_Str);
    return local_14;
  }
  return local_14;
}

