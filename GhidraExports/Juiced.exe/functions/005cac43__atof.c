// _atof at 005cac43

/* Library Function - Single Match
    _atof
   
   Library: Visual Studio 2003 Release */

double __cdecl _atof(char *_String)

{
  int iVar1;
  _locale_t _Locale;
  FLT p_Var2;
  _flt local_1c;
  
  while( true ) {
    iVar1 = _isspace((uint)(byte)*_String);
    if (iVar1 == 0) break;
    _String = (char *)((byte *)_String + 1);
  }
  _Locale = (_locale_t)FUN_005cd6d0(_String,0,0);
  p_Var2 = __fltin2(&local_1c,_String,_Locale);
  return p_Var2->dval;
}

