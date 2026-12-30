// __strupr at 006b0efa

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __strupr
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strupr(char *_String)

{
  char cVar1;
  wchar_t *pwVar2;
  bool bVar3;
  _ptiddata p_Var4;
  pthreadlocinfo ptVar5;
  size_t _Size;
  undefined1 *_Memory;
  int iVar6;
  char *pcVar7;
  
  bVar3 = false;
  p_Var4 = __getptd();
  ptVar5 = (pthreadlocinfo)p_Var4->_tfpecode;
  if (ptVar5 != (pthreadlocinfo)PTR_DAT_007033cc) {
    ptVar5 = ___updatetlocinfo();
  }
  pwVar2 = ptVar5->lc_category[0].wlocale;
  if (pwVar2 == (wchar_t *)0x0) {
    cVar1 = *_String;
    pcVar7 = _String;
    while (cVar1 != '\0') {
      cVar1 = *pcVar7;
      if (('`' < cVar1) && (cVar1 < '{')) {
        *pcVar7 = cVar1 + -0x20;
      }
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    return _String;
  }
  _Size = FUN_005d287e(pwVar2,0x200,_String,0xffffffff,0,0,ptVar5->lc_codepage,1);
  if (_Size == 0) {
    return _String;
  }
  _Memory = &stack0xffffffc8;
  thunk_FUN_0041c387();
  if (&stack0x00000000 == (undefined1 *)0x38) {
    _Memory = _malloc(_Size);
    bVar3 = true;
    if (_Memory == (void *)0x0) goto LAB_006b0ff6;
  }
  iVar6 = FUN_005d287e(ptVar5->lc_category[0].wlocale,0x200,_String,0xffffffff,_Memory,_Size,
                       ptVar5->lc_codepage,1);
  if (iVar6 != 0) {
    FUN_005d2cb0(_String,_Memory);
  }
LAB_006b0ff6:
  if (bVar3) {
    _free(_Memory);
  }
  return _String;
}

