// FUN_00564a30 at 00564a30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00564a30(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined1 auStack_2c [40];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = FUN_00568b00();
  pvVar2 = _malloc(iVar1 + 1);
  FUN_005689d0();
  FUN_00566fd0(0);
  _free(pvVar2);
  iVar1 = (**(code **)(*DAT_0075e1c4 + 0x24))();
  if (DAT_0075e470 == 0) {
    FUN_00567850(&DAT_0075a338);
  }
  iVar3 = (**(code **)(*DAT_0075e1c4 + 0x8c))();
  if (iVar3 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    iVar3 = FUN_00568b00();
    pvVar2 = _malloc(iVar3 + 1);
    FUN_005689d0();
  }
  FUN_00566720(auStack_2c);
  _free(pvVar2);
  (*(code *)PTR_FUN_00719c74)(0,&DAT_006f9948,PTR_LAB_00719c40,*(undefined4 *)(iVar1 + 4));
  (*(code *)PTR_FUN_00719c7c)(0,&DAT_006f9940,PTR_LAB_00719c40,auStack_2c);
  return;
}

