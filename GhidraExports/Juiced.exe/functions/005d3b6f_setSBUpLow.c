// setSBUpLow at 005d3b6f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setSBUpLow
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBUpLow(void)

{
  BOOL BVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  BYTE *pBVar7;
  undefined4 *puVar8;
  ushort local_51c [256];
  undefined1 local_31c [256];
  undefined1 local_21c [256];
  undefined4 local_11c [64];
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  BVar1 = GetCPInfo((UINT)DAT_007a2064,&local_1c);
  if (BVar1 == 1) {
    uVar2 = 0;
    do {
      *(char *)((int)local_11c + uVar2) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    local_11c[0]._0_1_ = 0x20;
    if (local_1c.LeadByte[0] != 0) {
      pBVar7 = local_1c.LeadByte + 1;
      do {
        uVar2 = (uint)local_1c.LeadByte[0];
        if (uVar2 <= *pBVar7) {
          uVar5 = (*pBVar7 - uVar2) + 1;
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
        local_1c.LeadByte[0] = pBVar7[1];
        pBVar7 = pBVar7 + 2;
      } while (local_1c.LeadByte[0] != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x1,(DWORD)local_11c,(LPCSTR)0x100,(int)local_51c,DAT_007a2064,
               DAT_007a1f4c,0);
    FUN_005d287e(DAT_007a1f4c,0x100,local_11c,0x100,local_21c,0x100,DAT_007a2064,0);
    FUN_005d287e(DAT_007a1f4c,0x200,local_11c,0x100,local_31c,0x100,DAT_007a2064,0);
    uVar2 = 0;
    do {
      if ((local_51c[uVar2] & 1) == 0) {
        if ((local_51c[uVar2] & 2) != 0) {
          (&DAT_007a1f61)[uVar2] = (&DAT_007a1f61)[uVar2] | 0x20;
          uVar3 = local_31c[uVar2];
          goto LAB_005d3c81;
        }
        (&DAT_007a2080)[uVar2] = 0;
      }
      else {
        (&DAT_007a1f61)[uVar2] = (&DAT_007a1f61)[uVar2] | 0x10;
        uVar3 = local_21c[uVar2];
LAB_005d3c81:
        (&DAT_007a2080)[uVar2] = uVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  else {
    uVar2 = 0;
    do {
      if ((uVar2 < 0x41) || (0x5a < uVar2)) {
        if ((0x60 < uVar2) && (uVar2 < 0x7b)) {
          (&DAT_007a1f61)[uVar2] = (&DAT_007a1f61)[uVar2] | 0x20;
          cVar4 = (char)uVar2 + -0x20;
          goto LAB_005d3cc4;
        }
        (&DAT_007a2080)[uVar2] = 0;
      }
      else {
        (&DAT_007a1f61)[uVar2] = (&DAT_007a1f61)[uVar2] | 0x10;
        cVar4 = (char)uVar2 + ' ';
LAB_005d3cc4:
        (&DAT_007a2080)[uVar2] = cVar4;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
  }
  return;
}

