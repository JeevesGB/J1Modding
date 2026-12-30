// FUN_00b7de60 at 00b7de60

bool __fastcall FUN_00b7de60(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00c33840(0,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00b7deb0();
    bVar2 = iVar1 == 3;
  }
  else {
    iVar1 = FUN_00b7da20();
    if (iVar1 == -1) {
      bVar2 = false;
    }
    else {
      (*DAT_0104d586)(iVar1);
      bVar2 = true;
    }
  }
  return bVar2;
}

