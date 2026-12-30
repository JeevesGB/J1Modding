// FUN_00401260 at 00401260

void FUN_00401260(void)

{
  LANGID LVar1;
  LSTATUS LVar2;
  HKEY local_8;
  DWORD local_4;
  
  LVar2 = RegCreateKeyExA((HKEY)0x80000001,"Software\\THQ\\Juiced",0,(LPSTR)0x0,0,1,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_8,(LPDWORD)0x0);
  if (LVar2 != 0) goto switchD_004012e5_caseD_8;
  local_4 = 4;
  LVar2 = RegQueryValueExA(local_8,"language",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_0040f7d8,
                           &local_4);
  if (LVar2 == 0) {
    if ((int)DAT_0040f7d8 < 0) goto LAB_004012c8;
  }
  else {
    DAT_0040f7d8 = 0xffffffff;
LAB_004012c8:
    LVar1 = GetUserDefaultLangID();
    DAT_0040f7d8 = (uint)LVar1;
  }
  switch(DAT_0040f7d8 & 0x3ff) {
  case 7:
    DAT_0040f7d8 = 2;
    RegCloseKey(local_8);
    return;
  case 10:
    DAT_0040f7d8 = 4;
    RegCloseKey(local_8);
    return;
  case 0xc:
    DAT_0040f7d8 = 1;
    RegCloseKey(local_8);
    return;
  case 0x10:
    DAT_0040f7d8 = 3;
    RegCloseKey(local_8);
    return;
  }
switchD_004012e5_caseD_8:
  DAT_0040f7d8 = 0;
  RegCloseKey(local_8);
  return;
}

