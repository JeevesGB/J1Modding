// ___ansicp at 00fab85d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2003 Release */

long ___ansicp(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  char local_10 [6];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = 0x2484d968;
  local_a = 0;
  iVar1 = (*(code *)0x244c8db8)(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}

