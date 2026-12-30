// __ioinit at 00408828

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  HANDLE hFile;
  byte *pbVar7;
  UINT *pUVar8;
  UINT UVar9;
  UINT UVar10;
  uint uVar11;
  _STARTUPINFOA local_44;
  
  puVar3 = _malloc(0x100);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = -1;
  }
  else {
    DAT_004112cc = 0x20;
    DAT_004112e0 = puVar3;
    for (; puVar3 < DAT_004112e0 + 0x40; puVar3 = puVar3 + 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    GetStartupInfoA(&local_44);
    if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_44.lpReserved2;
      pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
      pbVar7 = (byte *)(UVar9 + (int)pUVar8);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      UVar10 = UVar9;
      if ((int)DAT_004112cc < (int)UVar9) {
        puVar3 = &DAT_004112e4;
        do {
          puVar5 = _malloc(0x100);
          UVar10 = DAT_004112cc;
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_004112cc = DAT_004112cc + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x40; puVar5 = puVar5 + 2) {
            *puVar5 = 0xffffffff;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          UVar10 = UVar9;
        } while ((int)DAT_004112cc < (int)UVar9);
      }
      uVar11 = 0;
      if (0 < (int)UVar10) {
        do {
          if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
             (((*pUVar8 & 8) != 0 || (DVar6 = GetFileType(*(HANDLE *)pbVar7), DVar6 != 0)))) {
            puVar3 = (undefined4 *)((int)(&DAT_004112e0)[(int)uVar11 >> 5] + (uVar11 & 0x1f) * 8);
            *puVar3 = *(undefined4 *)pbVar7;
            *(byte *)(puVar3 + 1) = (byte)*pUVar8;
          }
          uVar11 = uVar11 + 1;
          pUVar8 = (UINT *)((int)pUVar8 + 1);
          pbVar7 = pbVar7 + 4;
        } while ((int)uVar11 < (int)UVar10);
      }
    }
    iVar4 = 0;
    do {
      piVar1 = DAT_004112e0 + iVar4 * 2;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar4 == 0) {
          DVar6 = 0xfffffff6;
        }
        else {
          DVar6 = 0xfffffff5 - (iVar4 != 1);
        }
        hFile = GetStdHandle(DVar6);
        if ((hFile != (HANDLE)0xffffffff) && (DVar6 = GetFileType(hFile), DVar6 != 0)) {
          *piVar1 = (int)hFile;
          if ((DVar6 & 0xff) != 2) {
            if ((DVar6 & 0xff) == 3) {
              *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
            }
            goto LAB_004089b8;
          }
        }
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
LAB_004089b8:
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    SetHandleCount(DAT_004112cc);
    iVar4 = 0;
  }
  return iVar4;
}

