// setSBUpLow at 00c5df5c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setSBUpLow
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBUpLow(void)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  _locale_t _BError;
  BOOL _BError_00;
  ushort local_51c [256];
  undefined1 local_31c [256];
  undefined1 local_21c [256];
  undefined4 local_11c [64];
  undefined1 local_1c [6];
  byte local_16;
  byte local_15 [13];
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  iVar1 = (*DAT_0104d506)(DAT_00f1a424,local_1c);
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      *(char *)((int)local_11c + uVar2) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_11c[0]._0_1_ = 0x20;
    if (local_16 != 0) {
      pbVar7 = local_15;
      do {
        uVar2 = (uint)local_16;
        if (uVar2 <= *pbVar7) {
          uVar5 = (*pbVar7 - uVar2) + 1;
          puVar8 = (undefined4 *)((int)local_11c + uVar2);
          for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar8 = 0x20202020;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = 0x20;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        local_16 = pbVar7[1];
        pbVar7 = pbVar7 + 2;
      } while (local_16 != 0);
    }
    _BError_00 = 1;
    ___crtGetStringTypeA
              ((_locale_t)0x1,(DWORD)local_11c,(LPCSTR)0x100,(int)local_51c,DAT_00f1a424,
               (int)DAT_00f1a2fc,0);
    _BError = DAT_00f1a2fc;
    ___crtLCMapStringA(DAT_00f1a2fc,(LPCWSTR)0x100,(DWORD)local_11c,(LPCSTR)0x100,(int)local_21c,
                       (LPSTR)0x100,(int)DAT_00f1a424,0,_BError_00);
    ___crtLCMapStringA(DAT_00f1a2fc,(LPCWSTR)0x200,(DWORD)local_11c,(LPCSTR)0x100,(int)local_31c,
                       (LPSTR)0x100,(int)DAT_00f1a424,0,(BOOL)_BError);
    uVar2 = 0;
    do {
      if ((local_51c[uVar2] & 1) == 0) {
        if ((local_51c[uVar2] & 2) != 0) {
          pbVar7 = (byte *)((int)&DAT_00f1a320 + uVar2 + 1);
          *pbVar7 = *pbVar7 | 0x20;
          uVar3 = local_31c[uVar2];
          goto LAB_00c5e06e;
        }
        (&DAT_00f1a440)[uVar2] = 0;
      }
      else {
        pbVar7 = (byte *)((int)&DAT_00f1a320 + uVar2 + 1);
        *pbVar7 = *pbVar7 | 0x10;
        uVar3 = local_21c[uVar2];
LAB_00c5e06e:
        (&DAT_00f1a440)[uVar2] = uVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    uVar2 = 0;
    do {
      if ((uVar2 < 0x41) || (0x5a < uVar2)) {
        if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
          pbVar7 = (byte *)((int)&DAT_00f1a320 + uVar2 + 1);
          *pbVar7 = *pbVar7 | 0x20;
          cVar4 = (char)uVar2 + -0x20;
          goto LAB_00c5e0b1;
        }
        (&DAT_00f1a440)[uVar2] = 0;
      }
      else {
        pbVar7 = (byte *)((int)&DAT_00f1a320 + uVar2 + 1);
        *pbVar7 = *pbVar7 | 0x10;
        cVar4 = (char)uVar2 + ' ';
LAB_00c5e0b1:
        (&DAT_00f1a440)[uVar2] = cVar4;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return;
}

