// __setmbcp at 00f65ae3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00f65cb9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  local_8 = DAT_00425774;
                    /* WARNING: Read-only address (ram,0x00427998) is written */
  uRam00427998 = 0;
  if (_CodePage == -2) {
                    /* WARNING: Read-only address (ram,0x00427998) is written */
    uRam00427998 = 1;
    _CodePage = (*FUN_0041d040)();
  }
  else if (_CodePage == -3) {
                    /* WARNING: Read-only address (ram,0x00427998) is written */
    uRam00427998 = 1;
    _CodePage = (*_FUN_0041d040)();
  }
  else if (_CodePage == -4) {
    _CodePage = 0x39ff33ff;
                    /* WARNING: Read-only address (ram,0x00427998) is written */
    uRam00427998 = 1;
  }
  if (_CodePage == -0x271e2800) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_00425b58 + uVar3) == _CodePage) {
        puVar9 = (undefined4 *)0x427a00;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = &UNK_00425b68 + iVar6 * 0x30;
        do {
          bVar2 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar2 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = (&DAT_00425b50)[local_20];
              do {
                *(byte *)(uVar3 + 0x427a01) = *(byte *)(uVar3 + 0x427a01) | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar8 = pbVar8 + 2;
            bVar2 = *pbVar8;
          }
          local_20 = local_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (local_20 < 4);
                    /* WARNING: Read-only address (ram,0x00427b04) is written */
        iRam00427b04 = _CodePage;
                    /* WARNING: Read-only address (ram,0x004279e8) is written */
        uRam004279e8 = 1;
        uRam004279e4 = _CPtoLCID();
                    /* WARNING: Read-only address (ram,0x00427b10) is written */
        uRam00427b10 = *(undefined4 *)(&DAT_00425b5c + extraout_ECX);
                    /* WARNING: Read-only address (ram,0x00427b14) is written */
        uRam00427b14 = *(undefined4 *)(&DAT_00425b60 + extraout_ECX);
                    /* WARNING: Read-only address (ram,0x004279e4) is written */
                    /* WARNING: Read-only address (ram,0x00427b18) is written */
        uRam00427b18 = *(undefined4 *)(&DAT_00425b64 + extraout_ECX);
        goto LAB_00f65cb0;
      }
      uVar3 = uVar3 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar3 < 0xf0);
    iVar6 = (*(code *)0xcccccccc)(_CodePage,&local_1c);
    if (iVar6 == 1) {
      puVar9 = (undefined4 *)0x427a00;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      uVar3 = 1;
                    /* WARNING: Read-only address (ram,0x00427b04) is written */
                    /* WARNING: Read-only address (ram,0x004279e4) is written */
      uRam004279e4 = 0;
      iRam00427b04 = _CodePage;
      if (local_1c < 2) {
                    /* WARNING: Read-only address (ram,0x004279e8) is written */
        uRam004279e8 = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar7 = local_16 + 1;
          do {
            bVar2 = *pbVar7;
            if (bVar2 == 0) break;
            for (uVar4 = (uint)pbVar7[-1]; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
              *(byte *)(uVar4 + 0x427a01) = *(byte *)(uVar4 + 0x427a01) | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        do {
          *(byte *)(uVar3 + 0x427a01) = *(byte *)(uVar3 + 0x427a01) | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        uRam004279e4 = _CPtoLCID();
                    /* WARNING: Read-only address (ram,0x004279e4) is written */
                    /* WARNING: Read-only address (ram,0x004279e8) is written */
        uRam004279e8 = 1;
      }
                    /* WARNING: Read-only address (ram,0x00427b10) is written */
      uRam00427b10 = 0;
                    /* WARNING: Read-only address (ram,0x00427b14) is written */
      uRam00427b14 = 0;
                    /* WARNING: Read-only address (ram,0x00427b18) is written */
      uRam00427b18 = 0;
      goto LAB_00f65cb0;
    }
  }
  setSBCS();
LAB_00f65cb0:
  setSBUpLow();
                    /* WARNING: Read-only address (ram,0x00427998) is written */
                    /* WARNING: Read-only address (ram,0x004279e4) is written */
                    /* WARNING: Read-only address (ram,0x004279e8) is written */
                    /* WARNING: Read-only address (ram,0x00427b04) is written */
                    /* WARNING: Read-only address (ram,0x00427b10) is written */
                    /* WARNING: Read-only address (ram,0x00427b14) is written */
                    /* WARNING: Read-only address (ram,0x00427b18) is written */
  return 0;
}

