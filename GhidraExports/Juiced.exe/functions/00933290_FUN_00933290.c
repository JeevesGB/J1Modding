// FUN_00933290 at 00933290

undefined4 __thiscall FUN_00933290(undefined4 *param_1,DLGTEMPLATE *param_2,CWnd *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *_Src;
  
  iVar1 = (**(code **)*param_1)();
  if ((int)param_3 % iVar1 == 0) {
    _Src = operator_new((uint)param_3);
    if (_Src == (void *)0x0) {
      uVar2 = 5;
    }
    else {
      CDialog::CreateIndirect((CDialog *)(param_1 + 1),param_2,param_3,_Src);
      _memcpy(param_2,_Src,(size_t)param_3);
      _free(_Src);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

