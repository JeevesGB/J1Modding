// ATL::CComCritSecLock<class_ATL::CComCriticalSection>::CComCritSecLock<class_ATL::CComCriticalSection> at 00f80e4c

/* Library Function - Single Match
    public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::CComCritSecLock<class
   ATL::CComCriticalSection>(class ATL::CComCriticalSection &,bool)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

CComCritSecLock<class_ATL::CComCriticalSection> * __thiscall
ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
CComCritSecLock<class_ATL::CComCriticalSection>
          (CComCritSecLock<class_ATL::CComCriticalSection> *this,CComCriticalSection *param_1,
          bool param_2)

{
  int iVar1;
  
  *(CComCriticalSection **)this = param_1;
  this[4] = (CComCritSecLock<class_ATL::CComCriticalSection>)0x0;
  if (param_2) {
    iVar1 = FUN_00f80ebc();
    if (iVar1 < 0) {
      FUN_00f7fbec(iVar1);
    }
  }
  return this;
}

