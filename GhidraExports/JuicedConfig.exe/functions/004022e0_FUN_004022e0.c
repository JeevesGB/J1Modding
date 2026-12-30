// FUN_004022e0 at 004022e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004022e0(void)

{
  HRESULT HVar1;
  HRESULT HVar2;
  int iVar3;
  int *unaff_EDI;
  wchar_t *pwVar4;
  undefined2 uStack_68;
  wchar_t *pwStack_64;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  LPVOID local_38 [3];
  undefined1 *puStack_2c;
  int *piStack_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_4;
  
  local_4 = DAT_0040f104;
  HVar1 = CoInitialize((LPVOID)0x0);
  local_40 = (uint)(-1 < HVar1) << 0x18;
  local_38[0] = (int *)0x0;
  HVar2 = CoCreateInstance((IID *)&DAT_0040c3c8,(LPUNKNOWN)0x0,1,(IID *)&DAT_0040c3b8,local_38);
  if (-1 < HVar2) {
    local_20 = 0x10;
    local_1c = (undefined4 *)0x6f;
    local_18 = 0;
    local_14 = 0;
    uVar5 = local_38[0];
    iVar3 = (**(code **)(*(int *)local_38[0] + 0xc))();
    if (-1 < iVar3) {
      uStack_3c = (int *)0x0;
      iVar3 = (**(code **)(*(int *)local_40 + 0x10))();
      if (-1 < iVar3) {
        uVar6 = &stack0xffffffbc;
        iVar3 = (**(code **)(iRam00000000 + 0x14))();
        if (-1 < iVar3) {
          pwStack_64 = (wchar_t *)0x4023b8;
          _uStack_68 = uVar5;
          VariantInit((VARIANTARG *)&stack0xffffffbc);
          uVar5 = &stack0xffffffbc;
          pwStack_64 = L"dwDirectXVersionMajor";
          uVar7 = _uStack_68;
          iVar3 = (**(code **)(*(int *)_uStack_68 + 0x20))();
          if (((-1 < iVar3) && ((short)uVar7 == 0x13)) && (local_1c != (undefined4 *)0x0)) {
            *local_1c = unaff_EDI;
          }
          VariantClear((VARIANTARG *)&stack0xffffffb0);
          pwVar4 = L"dwDirectXVersionMinor";
          iVar3 = (**(code **)(*(int *)uStack_3c + 0x20))
                            (uStack_3c,L"dwDirectXVersionMinor",&stack0xffffffb0);
          if (((-1 < iVar3) && ((short)uStack_3c == 0x13)) && (piStack_24 != (int *)0x0)) {
            *piStack_24 = uVar6;
          }
          VariantClear((VARIANTARG *)&stack0xffffffa4);
          iVar3 = (**(code **)(*(int *)_uStack_68 + 0x20))
                            (_uStack_68,L"szDirectXVersionLetter",&stack0xffffffa4);
          if (((-1 < iVar3) && (uStack_68 == 8)) &&
             (((LPCWSTR)uVar5 != (LPCWSTR)0x0 &&
              (WideCharToMultiByte(0,0,(LPCWSTR)uVar5,-1,&stack0xffffffb8,10,(LPCSTR)0x0,(LPBOOL)0x0
                                  ), puStack_2c != (undefined1 *)0x0)))) {
            *puStack_2c = (char)unaff_EDI;
          }
          VariantClear((VARIANTARG *)&stack0xffffff98);
          (**(code **)(*(int *)pwVar4 + 8))(pwVar4);
        }
        pwStack_64 = (wchar_t *)0x4024b4;
        (**(code **)(*unaff_EDI + 8))();
      }
    }
    (**(code **)(*(int *)local_40 + 8))();
  }
  if (-1 < HVar1) {
    CoUninitialize();
  }
  return 0x80004005;
}

