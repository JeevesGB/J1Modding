// FUN_00f7fbac at 00f7fbac

CComCriticalSection * __fastcall FUN_00f7fbac(CComCriticalSection *param_1)

{
  long lVar1;
  
  ATL::CComCriticalSection::CComCriticalSection(param_1);
  lVar1 = ATL::CComCriticalSection::Init(param_1);
  if (lVar1 < 0) {
    FUN_00f7fbec(lVar1);
  }
  return param_1;
}

