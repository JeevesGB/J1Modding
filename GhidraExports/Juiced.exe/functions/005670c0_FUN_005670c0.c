// FUN_005670c0 at 005670c0

bool FUN_005670c0(void)

{
  int iVar1;
  int local_4;
  
  if ((DAT_00719ba8 == 0xffffffff) || (DAT_0075e48c != 5)) {
    return false;
  }
  do {
    local_4 = 0;
    iVar1 = FUN_0056e020(DAT_00719ba8,&local_4,0,0);
    if ((iVar1 != 1) || (local_4 == 0)) {
      return DAT_00719ba8 != 0xffffffff;
    }
    if (DAT_0075e484 - DAT_0075e488 < 0x80) {
      iVar1 = 0x100;
      if (0xff < DAT_0075e484) {
        iVar1 = DAT_0075e484 * 2;
      }
      DAT_0075e484 = iVar1;
      DAT_0075e480 = _realloc(DAT_0075e480,iVar1 + 1);
      if (DAT_0075e480 == (void *)0x0) {
        return false;
      }
    }
    iVar1 = recv(DAT_00719ba8,(char *)((int)DAT_0075e480 + DAT_0075e488),DAT_0075e484 - DAT_0075e488
                 ,0);
    if (iVar1 < 1) {
      FUN_00566cd0();
      return false;
    }
    DAT_0075e488 = DAT_0075e488 + iVar1;
    *(undefined1 *)((int)DAT_0075e480 + DAT_0075e488) = 0;
    iVar1 = FUN_00567d90();
    if (iVar1 == DAT_0075e488) {
      DAT_0075e488 = 0;
    }
    else {
      _memmove(DAT_0075e480,(void *)((int)DAT_0075e480 + iVar1),DAT_0075e488 - iVar1);
      DAT_0075e488 = DAT_0075e488 - iVar1;
    }
  } while( true );
}

