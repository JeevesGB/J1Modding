// __setmbcp at 0040a28f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_0040f104;
  DAT_00410020 = 0;
  if (_CodePage == -2) {
    DAT_00410020 = 1;
    _CodePage = GetOEMCP();
  }
  else if (_CodePage == -3) {
    DAT_00410020 = 1;
    _CodePage = GetACP();
  }
  else if (_CodePage == -4) {
    DAT_00410020 = 1;
    _CodePage = DAT_0041003c;
  }
  if (_CodePage == DAT_00410184) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar10 = 0;
    uVar5 = 0;
    do {
      if (*(int *)((int)&DAT_0040f538 + uVar5) == _CodePage) {
        puVar13 = &DAT_00410080;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar13 = 0;
        pbVar11 = (byte *)(iVar10 * 0x30 + 0x40f548);
        do {
          bVar4 = *pbVar11;
          pbVar12 = pbVar11;
          while ((bVar4 != 0 && (bVar3 = pbVar12[1], bVar3 != 0))) {
            uVar5 = (uint)bVar4;
            if (uVar5 <= bVar3) {
              bVar4 = (&DAT_0040f530)[local_20];
              do {
                pbVar2 = (byte *)((int)&DAT_00410080 + uVar5 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar5 = uVar5 + 1;
              } while (uVar5 <= bVar3);
            }
            pbVar12 = pbVar12 + 2;
            bVar4 = *pbVar12;
          }
          local_20 = local_20 + 1;
          pbVar11 = pbVar11 + 8;
        } while (local_20 < 4);
        DAT_00410184 = _CodePage;
        DAT_00410064 = 1;
        DAT_00410060 = _CPtoLCID();
        DAT_00410190 = *(undefined4 *)(&DAT_0040f53c + extraout_ECX);
        DAT_00410194 = *(undefined4 *)(&DAT_0040f540 + extraout_ECX);
        DAT_00410198 = *(undefined4 *)(&DAT_0040f544 + extraout_ECX);
        goto LAB_0040a45c;
      }
      uVar5 = uVar5 + 0x30;
      iVar10 = iVar10 + 1;
    } while (uVar5 < 0xf0);
    BVar6 = GetCPInfo(_CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_00410080;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      uVar5 = 1;
      DAT_00410060 = 0;
      DAT_00410184 = _CodePage;
      if (local_1c.MaxCharSize < 2) {
        DAT_00410064 = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar4 = *pBVar8;
            if (bVar4 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar4; uVar7 = uVar7 + 1) {
              pbVar11 = (byte *)((int)&DAT_00410080 + uVar7 + 1);
              *pbVar11 = *pbVar11 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        do {
          pbVar11 = (byte *)((int)&DAT_00410080 + uVar5 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xff);
        DAT_00410060 = _CPtoLCID();
        DAT_00410064 = 1;
      }
      DAT_00410190 = 0;
      DAT_00410194 = 0;
      DAT_00410198 = 0;
      goto LAB_0040a45c;
    }
    if (DAT_00410020 == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_0040a45c:
  setSBUpLow();
  return 0;
}

