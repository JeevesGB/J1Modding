// ___crtLCMapStringA at 00f6115b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00f611e8) */
/* WARNING: Removing unreachable block (ram,0x00f611f8) */
/* WARNING: Removing unreachable block (ram,0x00f61200) */
/* WARNING: Removing unreachable block (ram,0x00f6122e) */
/* WARNING: Removing unreachable block (ram,0x00f61271) */
/* WARNING: Removing unreachable block (ram,0x00f61286) */
/* WARNING: Removing unreachable block (ram,0x00f6128d) */
/* WARNING: Removing unreachable block (ram,0x00f612aa) */
/* WARNING: Removing unreachable block (ram,0x00f612c9) */
/* WARNING: Removing unreachable block (ram,0x00f612fc) */
/* WARNING: Removing unreachable block (ram,0x00f6133f) */
/* WARNING: Removing unreachable block (ram,0x00f61350) */
/* WARNING: Removing unreachable block (ram,0x00f61357) */
/* WARNING: Removing unreachable block (ram,0x00f6136f) */
/* WARNING: Removing unreachable block (ram,0x00f6137a) */
/* WARNING: Removing unreachable block (ram,0x00f61376) */
/* WARNING: Removing unreachable block (ram,0x00f61380) */
/* WARNING: Removing unreachable block (ram,0x00f612cf) */
/* WARNING: Removing unreachable block (ram,0x00f612d8) */
/* WARNING: Removing unreachable block (ram,0x00f612e1) */
/* WARNING: Removing unreachable block (ram,0x00f61390) */
/* WARNING: Removing unreachable block (ram,0x00f61395) */
/* WARNING: Removing unreachable block (ram,0x00f6139e) */
/* WARNING: Removing unreachable block (ram,0x00f613a3) */
/* WARNING: Removing unreachable block (ram,0x00f613ac) */
/* WARNING: Removing unreachable block (ram,0x00f61171) */
/* WARNING: Removing unreachable block (ram,0x00f61194) */
/* WARNING: Removing unreachable block (ram,0x00f6119f) */
/* WARNING: Removing unreachable block (ram,0x00f6118c) */
/* WARNING: Removing unreachable block (ram,0x00f613b3) */
/* WARNING: Removing unreachable block (ram,0x00f613c0) */
/* WARNING: Removing unreachable block (ram,0x00f613c8) */
/* WARNING: Removing unreachable block (ram,0x00f613cd) */
/* WARNING: Removing unreachable block (ram,0x00f613d5) */
/* WARNING: Removing unreachable block (ram,0x00f613ed) */
/* WARNING: Removing unreachable block (ram,0x00f614e4) */
/* WARNING: Removing unreachable block (ram,0x00f613f6) */
/* WARNING: Removing unreachable block (ram,0x00f61412) */
/* WARNING: Removing unreachable block (ram,0x00f614d3) */
/* WARNING: Removing unreachable block (ram,0x00f61431) */
/* WARNING: Removing unreachable block (ram,0x00f6146c) */
/* WARNING: Removing unreachable block (ram,0x00f6147b) */
/* WARNING: Removing unreachable block (ram,0x00f6148f) */
/* WARNING: Removing unreachable block (ram,0x00f614b0) */
/* WARNING: Removing unreachable block (ram,0x00f614ac) */
/* WARNING: Removing unreachable block (ram,0x00f614d6) */
/* WARNING: Removing unreachable block (ram,0x00f614db) */
/* WARNING: Removing unreachable block (ram,0x00f614fe) */
/* WARNING: Removing unreachable block (ram,0x00f61503) */
/* WARNING: Removing unreachable block (ram,0x00f6150c) */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  if (0 < (int)_LpSrcStr) {
    do {
      _LpSrcStr = _LpSrcStr + -1;
      if (*(char *)_DwMapFlag == '\0') {
        return 0;
      }
      _DwMapFlag = _DwMapFlag + 1;
    } while (_LpSrcStr != (LPCSTR)0x0);
  }
  return 0;
}

