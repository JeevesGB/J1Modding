// ___crtCompareStringA at 00f673cc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00f673ed) */
/* WARNING: Removing unreachable block (ram,0x00f6740a) */
/* WARNING: Removing unreachable block (ram,0x00f67415) */
/* WARNING: Removing unreachable block (ram,0x00f67402) */
/* WARNING: Removing unreachable block (ram,0x00f67468) */
/* WARNING: Removing unreachable block (ram,0x00f67476) */
/* WARNING: Removing unreachable block (ram,0x00f6747f) */
/* WARNING: Removing unreachable block (ram,0x00f67484) */
/* WARNING: Removing unreachable block (ram,0x00f6748c) */
/* WARNING: Removing unreachable block (ram,0x00f67498) */
/* WARNING: Removing unreachable block (ram,0x00f674a0) */
/* WARNING: Removing unreachable block (ram,0x00f674ad) */
/* WARNING: Removing unreachable block (ram,0x00f674c2) */
/* WARNING: Removing unreachable block (ram,0x00f674f2) */
/* WARNING: Removing unreachable block (ram,0x00f674f7) */
/* WARNING: Removing unreachable block (ram,0x00f67500) */
/* WARNING: Removing unreachable block (ram,0x00f6750d) */
/* WARNING: Removing unreachable block (ram,0x00f67518) */
/* WARNING: Removing unreachable block (ram,0x00f67521) */
/* WARNING: Removing unreachable block (ram,0x00f67529) */
/* WARNING: Removing unreachable block (ram,0x00f67530) */
/* WARNING: Removing unreachable block (ram,0x00f674c7) */
/* WARNING: Removing unreachable block (ram,0x00f674cc) */
/* WARNING: Removing unreachable block (ram,0x00f674d5) */
/* WARNING: Removing unreachable block (ram,0x00f674dc) */
/* WARNING: Removing unreachable block (ram,0x00f674e5) */
/* WARNING: Removing unreachable block (ram,0x00f67491) */
/* WARNING: Removing unreachable block (ram,0x00f674e9) */
/* WARNING: Removing unreachable block (ram,0x00f674f0) */
/* WARNING: Removing unreachable block (ram,0x00f674a5) */
/* WARNING: Removing unreachable block (ram,0x00f67535) */
/* WARNING: Removing unreachable block (ram,0x00f67555) */
/* WARNING: Removing unreachable block (ram,0x00f67597) */
/* WARNING: Removing unreachable block (ram,0x00f675ac) */
/* WARNING: Removing unreachable block (ram,0x00f675af) */
/* WARNING: Removing unreachable block (ram,0x00f675c9) */
/* WARNING: Removing unreachable block (ram,0x00f675eb) */
/* WARNING: Removing unreachable block (ram,0x00f6762a) */
/* WARNING: Removing unreachable block (ram,0x00f6763a) */
/* WARNING: Removing unreachable block (ram,0x00f67641) */
/* WARNING: Removing unreachable block (ram,0x00f67658) */
/* WARNING: Removing unreachable block (ram,0x00f6766d) */
/* WARNING: Removing unreachable block (ram,0x00f67673) */
/* WARNING: Removing unreachable block (ram,0x00f6767a) */
/* WARNING: Removing unreachable block (ram,0x00f67680) */
/* WARNING: Removing unreachable block (ram,0x00f67689) */
/* WARNING: Removing unreachable block (ram,0x00f67691) */
/* WARNING: Removing unreachable block (ram,0x00f67699) */
/* WARNING: Removing unreachable block (ram,0x00f676a1) */
/* WARNING: Removing unreachable block (ram,0x00f676a8) */
/* WARNING: Removing unreachable block (ram,0x00f676ae) */
/* WARNING: Removing unreachable block (ram,0x00f676c2) */
/* WARNING: Removing unreachable block (ram,0x00f676c6) */
/* WARNING: Removing unreachable block (ram,0x00f676e1) */
/* WARNING: Removing unreachable block (ram,0x00f67706) */
/* WARNING: Removing unreachable block (ram,0x00f6770f) */
/* WARNING: Removing unreachable block (ram,0x00f6772d) */
/* WARNING: Removing unreachable block (ram,0x00f6773d) */
/* WARNING: Removing unreachable block (ram,0x00f676fd) */
/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  size_t unaff_EDI;
  
  if (0 < (int)_LpString1) {
    _strncnt(_LpString1,unaff_EDI);
  }
  if (0 < (int)_LpString2) {
    _strncnt(_LpString2,unaff_EDI);
  }
  return 0;
}

