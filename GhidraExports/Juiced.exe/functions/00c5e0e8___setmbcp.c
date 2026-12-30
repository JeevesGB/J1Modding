// __setmbcp at 00c5e0e8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_ECX;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  undefined4 local_8;
  
  local_8 = DAT_00fc0fb0;
  DAT_00f18a2c = 0;
  if (_CodePage == -2) {
    DAT_00f18a2c = 1;
    _CodePage = (*DAT_0104d56a)();
  }
  else if (_CodePage == -3) {
    DAT_00f18a2c = 1;
    _CodePage = (*DAT_0104d656)();
  }
  else if (_CodePage == -4) {
    DAT_00f18a2c = 1;
    _CodePage = DAT_00f18878;
  }
  if (_CodePage == DAT_00f1a424) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar7 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)&DAT_00fc12e8 + uVar4) == _CodePage) {
        puVar10 = &DAT_00f1a320;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar10 = 0;
        pbVar8 = (byte *)(iVar7 * 0x30 + 0xfc12f8);
        do {
          bVar3 = *pbVar8;
          pbVar9 = pbVar8;
          while ((bVar3 != 0 && (bVar2 = pbVar9[1], bVar2 != 0))) {
            uVar4 = (uint)bVar3;
            if (uVar4 <= bVar2) {
              bVar3 = (&DAT_00fc12e0)[local_20];
              do {
                pbVar1 = (byte *)((int)&DAT_00f1a320 + uVar4 + 1);
                *pbVar1 = *pbVar1 | bVar3;
                uVar4 = uVar4 + 1;
              } while (uVar4 <= bVar2);
            }
            pbVar9 = pbVar9 + 2;
            bVar3 = *pbVar9;
          }
          local_20 = local_20 + 1;
          pbVar8 = pbVar8 + 8;
        } while (local_20 < 4);
        DAT_00f1a424 = _CodePage;
        DAT_00f1a300 = 1;
        DAT_00f1a2fc = _CPtoLCID();
        DAT_00f1a430 = *(undefined4 *)(&DAT_00fc12ec + extraout_ECX);
        DAT_00f1a434 = *(undefined4 *)(&DAT_00fc12f0 + extraout_ECX);
        DAT_00f1a438 = *(undefined4 *)(&DAT_00fc12f4 + extraout_ECX);
        goto LAB_00c5e2b5;
      }
      uVar4 = uVar4 + 0x30;
      iVar7 = iVar7 + 1;
    } while (uVar4 < 0xf0);
    iVar7 = (*DAT_0104d506)(_CodePage,&local_1c);
    if (iVar7 == 1) {
      puVar10 = &DAT_00f1a320;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      uVar4 = 1;
      DAT_00f1a2fc = 0;
      DAT_00f1a424 = _CodePage;
      if (local_1c < 2) {
        DAT_00f1a300 = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar8 = local_16 + 1;
          do {
            bVar3 = *pbVar8;
            if (bVar3 == 0) break;
            for (uVar5 = (uint)pbVar8[-1]; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
              pbVar9 = (byte *)((int)&DAT_00f1a320 + uVar5 + 1);
              *pbVar9 = *pbVar9 | 4;
            }
            pbVar9 = pbVar8 + 1;
            pbVar8 = pbVar8 + 2;
          } while (*pbVar9 != 0);
        }
        do {
          pbVar8 = (byte *)((int)&DAT_00f1a320 + uVar4 + 1);
          *pbVar8 = *pbVar8 | 8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xff);
        DAT_00f1a2fc = _CPtoLCID();
        DAT_00f1a300 = 1;
      }
      DAT_00f1a430 = 0;
      DAT_00f1a434 = 0;
      DAT_00f1a438 = 0;
      goto LAB_00c5e2b5;
    }
    if (DAT_00f18a2c == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_00c5e2b5:
  setSBUpLow();
  return 0;
}

