// FUN_00b7e850 at 00b7e850

bool FUN_00b7e850(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = thunk_FUN_00c34308(param_1);
  if (iVar1 != 0) {
    pcVar2 = (code *)thunk_FUN_00c343d8(iVar1,s_DllUnregisterServer_010345b4);
    bVar3 = pcVar2 != (code *)0x0;
    if (bVar3) {
      (*pcVar2)();
    }
    (*DAT_0104d642)(iVar1);
  }
  return bVar3;
}

