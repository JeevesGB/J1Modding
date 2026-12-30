// __setmbcp at 00fab164

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00fab33a) */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  undefined4 local_8;
  
  local_8 = 0x2484d968;
                    /* WARNING: Read-only address (ram,0x0041c7ec) is written */
  uRam0041c7ec = 0;
  if (_CodePage == -2) {
                    /* WARNING: Read-only address (ram,0x0041c7ec) is written */
    uRam0041c7ec = 1;
    _CodePage = (*(code *)0xff33c7e8)();
  }
  else if (_CodePage == -3) {
                    /* WARNING: Read-only address (ram,0x0041c7ec) is written */
    uRam0041c7ec = 1;
    _CodePage = (*(code *)0x18244c8d)();
  }
  else if (_CodePage == -4) {
    _CodePage = -0x7c43dfd;
                    /* WARNING: Read-only address (ram,0x0041c7ec) is written */
    uRam0041c7ec = 1;
  }
  if (_CodePage == -0x74d3dba4) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      if (*(int *)(uVar3 + 0x41c128) == _CodePage) {
        puVar9 = (undefined4 *)0x41c860;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = (byte *)(iVar6 * 0x30 + 0x41c138);
        do {
          bVar2 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar2 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = *(byte *)(local_20 + 0x41c120);
              do {
                *(byte *)(uVar3 + 0x41c861) = *(byte *)(uVar3 + 0x41c861) | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar8 = pbVar8 + 2;
            bVar2 = *pbVar8;
          }
          local_20 = local_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (local_20 < 4);
                    /* WARNING: Read-only address (ram,0x0041c964) is written */
        iRam0041c964 = _CodePage;
                    /* WARNING: Read-only address (ram,0x0041c85c) is written */
        uRam0041c85c = 1;
        uRam0041c858 = _CPtoLCID();
                    /* WARNING: Read-only address (ram,0x0041c970) is written */
        uRam0041c970 = *(undefined4 *)(extraout_ECX + 0x41c12c);
                    /* WARNING: Read-only address (ram,0x0041c974) is written */
        uRam0041c974 = *(undefined4 *)(extraout_ECX + 0x41c130);
                    /* WARNING: Read-only address (ram,0x0041c858) is written */
                    /* WARNING: Read-only address (ram,0x0041c978) is written */
        uRam0041c978 = *(undefined4 *)(extraout_ECX + 0x41c134);
        goto LAB_00fab331;
      }
      uVar3 = uVar3 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar3 < 0xf0);
    iVar6 = (*(code *)0x24448dff)(_CodePage,&local_1c);
    if (iVar6 == 1) {
      puVar9 = (undefined4 *)0x41c860;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      uVar3 = 1;
                    /* WARNING: Read-only address (ram,0x0041c964) is written */
                    /* WARNING: Read-only address (ram,0x0041c858) is written */
      uRam0041c858 = 0;
      iRam0041c964 = _CodePage;
      if (local_1c < 2) {
                    /* WARNING: Read-only address (ram,0x0041c85c) is written */
        uRam0041c85c = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar7 = local_16 + 1;
          do {
            bVar2 = *pbVar7;
            if (bVar2 == 0) break;
            for (uVar4 = (uint)pbVar7[-1]; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
              *(byte *)(uVar4 + 0x41c861) = *(byte *)(uVar4 + 0x41c861) | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        do {
          *(byte *)(uVar3 + 0x41c861) = *(byte *)(uVar3 + 0x41c861) | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        uRam0041c858 = _CPtoLCID();
                    /* WARNING: Read-only address (ram,0x0041c858) is written */
                    /* WARNING: Read-only address (ram,0x0041c85c) is written */
        uRam0041c85c = 1;
      }
                    /* WARNING: Read-only address (ram,0x0041c970) is written */
      uRam0041c970 = 0;
                    /* WARNING: Read-only address (ram,0x0041c974) is written */
      uRam0041c974 = 0;
                    /* WARNING: Read-only address (ram,0x0041c978) is written */
      uRam0041c978 = 0;
      goto LAB_00fab331;
    }
  }
  setSBCS();
LAB_00fab331:
  setSBUpLow();
                    /* WARNING: Read-only address (ram,0x0041c7ec) is written */
                    /* WARNING: Read-only address (ram,0x0041c858) is written */
                    /* WARNING: Read-only address (ram,0x0041c85c) is written */
                    /* WARNING: Read-only address (ram,0x0041c964) is written */
                    /* WARNING: Read-only address (ram,0x0041c970) is written */
                    /* WARNING: Read-only address (ram,0x0041c974) is written */
                    /* WARNING: Read-only address (ram,0x0041c978) is written */
  return 0;
}

