// ___init_numeric at 005d4c55

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 2003 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  char *pcVar1;
  char cVar2;
  int *_Memory;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined **_Memory_00;
  undefined4 *puVar7;
  uint _Lc_type;
  char *pcVar8;
  void *unaff_EDI;
  undefined **ppuVar9;
  void *_Address;
  void *_Address_00;
  
  if ((DAT_00724ce0 == 0) && (DAT_00724cdc == 0)) {
    if (((DAT_007a1f44 != (int *)0x0) && (*DAT_007a1f44 == 0)) &&
       (DAT_007a1f44 != *(int **)(PTR_DAT_007033cc + 0x2c))) {
      _free(DAT_007a1f44);
      _free(DAT_00724ca8);
    }
    DAT_007a1f48 = (undefined4 *)0x0;
    DAT_007a1f44 = (int *)0x0;
    _Memory_00 = &PTR_DAT_00703b4c;
    DAT_00724ca8 = (undefined **)0x0;
    ppuVar9 = DAT_00724ca8;
    _Memory = DAT_007a1f44;
LAB_005d4e02:
    DAT_007a1f44 = _Memory;
    DAT_00724ca8 = ppuVar9;
    DAT_00703b94 = **_Memory_00;
    _DAT_00703b98 = 1;
    iVar6 = 0;
    PTR_PTR_00703b7c = (undefined *)_Memory_00;
  }
  else {
    _Memory_00 = _calloc(1,0x30);
    if (_Memory_00 != (undefined **)0x0) {
      puVar7 = (undefined4 *)PTR_PTR_00703b7c;
      ppuVar9 = _Memory_00;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *ppuVar9 = (undefined *)*puVar7;
        puVar7 = puVar7 + 1;
        ppuVar9 = ppuVar9 + 1;
      }
      _Memory = _malloc(4);
      if (_Memory != (int *)0x0) {
        *_Memory = 0;
        if (DAT_00724ce0 == 0) {
          DAT_007a1f48 = (undefined4 *)0x0;
          *_Memory_00 = PTR_DAT_00703b4c;
          _Memory_00[1] = PTR_DAT_00703b50;
          _Memory_00[2] = PTR_DAT_00703b54;
        }
        else {
          DAT_007a1f48 = _malloc(4);
          if (DAT_007a1f48 == (undefined4 *)0x0) {
            iVar6 = 1;
LAB_005d4d60:
            _free(_Memory_00);
            _free(_Memory);
            return iVar6;
          }
          *DAT_007a1f48 = 0;
          _Lc_type = (uint)DAT_00724d0a;
          _Address_00 = (void *)0x1;
          iVar6 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)&DAT_0000000e,(LCTYPE)_Memory_00
                                   ,unaff_EDI);
          _Address = (void *)0x1;
          iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,(LCTYPE)(_Memory_00 + 1),
                                   _Address_00);
          iVar4 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,(LCTYPE)(_Memory_00 + 2),
                                   _Address);
          if (iVar4 != 0 || (iVar6 != 0 || iVar3 != 0)) {
            ___free_lconv_num(_Memory_00);
            iVar6 = -1;
            goto LAB_005d4d60;
          }
          pcVar5 = _Memory_00[2];
          while (*pcVar5 != '\0') {
            cVar2 = *pcVar5;
            if ((cVar2 < '0') || ('9' < cVar2)) {
              pcVar8 = pcVar5;
              if (cVar2 != ';') goto LAB_005d4d8c;
              do {
                pcVar1 = pcVar8 + 1;
                *pcVar8 = *pcVar1;
                pcVar8 = pcVar1;
              } while (*pcVar1 != '\0');
            }
            else {
              *pcVar5 = cVar2 + -0x30;
LAB_005d4d8c:
              pcVar5 = pcVar5 + 1;
            }
          }
        }
        ppuVar9 = _Memory_00;
        if (((DAT_007a1f44 != (int *)0x0) && (*DAT_007a1f44 == 0)) &&
           (DAT_007a1f44 != *(int **)(PTR_DAT_007033cc + 0x2c))) {
          _free(DAT_007a1f44);
          _free(DAT_00724ca8);
        }
        goto LAB_005d4e02;
      }
      _free(_Memory_00);
    }
    iVar6 = 1;
  }
  return iVar6;
}

