// __atoi64 at 005ca5a3

/* Library Function - Single Match
    __atoi64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __atoi64(char *_String)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_007033cc) {
    ptVar2 = ___updatetlocinfo();
  }
  while( true ) {
    if ((int)ptVar2->lc_category[1].refcount < 2) {
      uVar3 = *(byte *)((int)ptVar2->lc_category[3].refcount + (uint)(byte)*_String * 2) & 8;
    }
    else {
      uVar3 = ___isctype_mt(ptVar2,(uint)(byte)*_String,8);
    }
    if (uVar3 == 0) break;
    _String = (char *)((byte *)_String + 1);
  }
  uVar3 = (uint)(byte)*_String;
  pbVar4 = (byte *)_String + 1;
  if ((uVar3 == 0x2d) || (uVar5 = uVar3, uVar3 == 0x2b)) {
    uVar5 = (uint)*pbVar4;
    pbVar4 = (byte *)_String + 2;
  }
  lVar7 = 0;
  while( true ) {
    if ((uVar5 < 0x30) || (0x39 < uVar5)) {
      iVar6 = -1;
    }
    else {
      iVar6 = uVar5 - 0x30;
    }
    if (iVar6 == -1) break;
    lVar7 = __allmul(lVar7,10,0);
    uVar5 = (uint)*pbVar4;
    lVar7 = lVar7 + iVar6;
    pbVar4 = pbVar4 + 1;
  }
  if (uVar3 == 0x2d) {
    lVar7 = CONCAT44(-((int)((ulonglong)lVar7 >> 0x20) + (uint)((int)lVar7 != 0)),-(int)lVar7);
  }
  return lVar7;
}

