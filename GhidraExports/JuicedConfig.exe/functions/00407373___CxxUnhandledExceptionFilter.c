// __CxxUnhandledExceptionFilter at 00407373

/* Library Function - Single Match
    long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
   
   Library: Visual Studio 2003 Release */

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  int iVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((pEVar1->ExceptionInformation[0] == 0x19930520 ||
      (pEVar1->ExceptionInformation[0] == 0x19930521)))) {
    terminate();
  }
  if ((DAT_0040fe38 != (_func_int *)0x0) && (iVar2 = _ValidateExecute(DAT_0040fe38), iVar2 != 0)) {
    iVar2 = (*DAT_0040fe38)(param_1);
    return iVar2;
  }
  return 0;
}

