// FUN_0056e310 at 0056e310

undefined1 * FUN_0056e310(void)

{
  char cVar1;
  LSTATUS LVar2;
  LSTATUS LVar3;
  char *pcVar4;
  char *pcVar5;
  HKEY local_10;
  DWORD local_c [3];
  
  local_c[1] = 1;
  local_c[0] = 0x104;
  LVar2 = RegOpenKeyExA((HKEY)0x80000001,"Software\\GameSpy\\GameSpy 3D\\Registration",0,0xf003f,
                        &local_10);
  LVar3 = RegQueryValueExA(local_10,"Crypt",(LPDWORD)0x0,local_c + 1,&DAT_0075e4c0,local_c);
  if (LVar3 == 0) {
    pcVar4 = &DAT_0075e4c0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 == (char *)0x75e4d4) goto LAB_0056e3ec;
  }
  FUN_0056e250();
  if (LVar2 != 0) {
    RegCreateKeyExA((HKEY)0x80000001,"Software\\GameSpy\\GameSpy 3D\\Registration",0,(LPSTR)0x0,0,
                    0xf003f,(LPSECURITY_ATTRIBUTES)0x0,&local_10,local_c + 2);
  }
  pcVar4 = &DAT_0075e4c0;
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  RegSetValueExA(local_10,"Crypt",0,1,&DAT_0075e4c0,(DWORD)(pcVar5 + -0x75e4bf));
LAB_0056e3ec:
  RegCloseKey(local_10);
  _memmove(&DAT_0075e4c4,&DAT_0075e4c5,4);
  _memmove(&DAT_0075e4c8,&DAT_0075e4ca,4);
  _memmove(&DAT_0075e4cc,&DAT_0075e4cf,4);
  DAT_0075e4d0 = 0;
  return &DAT_0075e4c0;
}

