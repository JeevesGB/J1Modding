// FUN_005d1832 at 005d1832

ulong * FUN_005d1832(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  return &p_Var1->_tdoserrno;
}

