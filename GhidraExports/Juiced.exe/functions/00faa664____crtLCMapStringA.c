// ___crtLCMapStringA at 00faa664

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00faa6f1) */
/* WARNING: Removing unreachable block (ram,0x00faa701) */
/* WARNING: Removing unreachable block (ram,0x00faa709) */
/* WARNING: Removing unreachable block (ram,0x00faa737) */
/* WARNING: Removing unreachable block (ram,0x00faa77a) */
/* WARNING: Removing unreachable block (ram,0x00faa78f) */
/* WARNING: Removing unreachable block (ram,0x00faa796) */
/* WARNING: Removing unreachable block (ram,0x00faa7b3) */
/* WARNING: Removing unreachable block (ram,0x00faa7d2) */
/* WARNING: Removing unreachable block (ram,0x00faa805) */
/* WARNING: Removing unreachable block (ram,0x00faa848) */
/* WARNING: Removing unreachable block (ram,0x00faa859) */
/* WARNING: Removing unreachable block (ram,0x00faa860) */
/* WARNING: Removing unreachable block (ram,0x00faa878) */
/* WARNING: Removing unreachable block (ram,0x00faa883) */
/* WARNING: Removing unreachable block (ram,0x00faa87f) */
/* WARNING: Removing unreachable block (ram,0x00faa889) */
/* WARNING: Removing unreachable block (ram,0x00faa7d8) */
/* WARNING: Removing unreachable block (ram,0x00faa7e1) */
/* WARNING: Removing unreachable block (ram,0x00faa7ea) */
/* WARNING: Removing unreachable block (ram,0x00faa899) */
/* WARNING: Removing unreachable block (ram,0x00faa89e) */
/* WARNING: Removing unreachable block (ram,0x00faa8a7) */
/* WARNING: Removing unreachable block (ram,0x00faa8ac) */
/* WARNING: Removing unreachable block (ram,0x00faa8b5) */
/* WARNING: Removing unreachable block (ram,0x00faa67a) */
/* WARNING: Removing unreachable block (ram,0x00faa69d) */
/* WARNING: Removing unreachable block (ram,0x00faa6a8) */
/* WARNING: Removing unreachable block (ram,0x00faa695) */
/* WARNING: Removing unreachable block (ram,0x00faa8bc) */
/* WARNING: Removing unreachable block (ram,0x00faa8c9) */
/* WARNING: Removing unreachable block (ram,0x00faa8d1) */
/* WARNING: Removing unreachable block (ram,0x00faa8d6) */
/* WARNING: Removing unreachable block (ram,0x00faa8de) */
/* WARNING: Removing unreachable block (ram,0x00faa8f6) */
/* WARNING: Removing unreachable block (ram,0x00faa9ed) */
/* WARNING: Removing unreachable block (ram,0x00faa8ff) */
/* WARNING: Removing unreachable block (ram,0x00faa91b) */
/* WARNING: Removing unreachable block (ram,0x00faa9dc) */
/* WARNING: Removing unreachable block (ram,0x00faa93a) */
/* WARNING: Removing unreachable block (ram,0x00faa975) */
/* WARNING: Removing unreachable block (ram,0x00faa984) */
/* WARNING: Removing unreachable block (ram,0x00faa998) */
/* WARNING: Removing unreachable block (ram,0x00faa9b9) */
/* WARNING: Removing unreachable block (ram,0x00faa9b5) */
/* WARNING: Removing unreachable block (ram,0x00faa9df) */
/* WARNING: Removing unreachable block (ram,0x00faa9e4) */
/* WARNING: Removing unreachable block (ram,0x00faaa07) */
/* WARNING: Removing unreachable block (ram,0x00faaa0c) */
/* WARNING: Removing unreachable block (ram,0x00faaa15) */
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

