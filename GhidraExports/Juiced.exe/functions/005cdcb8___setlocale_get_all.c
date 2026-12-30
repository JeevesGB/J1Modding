// __setlocale_get_all at 005cdcb8

/* Library Function - Single Match
    __setlocale_get_all
   
   Library: Visual Studio 2003 Release */

undefined1 * __setlocale_get_all(void)

{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  bVar1 = true;
  if (DAT_0070350c == (undefined1 *)0x0) {
    DAT_0070350c = _malloc(0x351);
    if (DAT_0070350c == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  *DAT_0070350c = 0;
  __strcats(DAT_0070350c,3,PTR_s_LC_COLLATE_00703514,&DAT_006f0d74,PTR_DAT_00703518);
  ppuVar3 = &PTR_DAT_00703518;
  do {
    FUN_005d2cc0(DAT_0070350c,&DAT_006f0d84);
    ppuVar4 = ppuVar3 + 3;
    iVar2 = FUN_005d5330(*ppuVar3,*ppuVar4);
    if (iVar2 != 0) {
      bVar1 = false;
    }
    __strcats(DAT_0070350c,3,ppuVar3[2],&DAT_006f0d74,*ppuVar4);
    ppuVar3 = ppuVar4;
  } while ((int)ppuVar4 < 0x703548);
  if (!bVar1) {
    return DAT_0070350c;
  }
  _free(DAT_0070350c);
  DAT_0070350c = (undefined1 *)0x0;
  return PTR_DAT_00703524;
}

