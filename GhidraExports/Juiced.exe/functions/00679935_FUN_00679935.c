// FUN_00679935 at 00679935

void __thiscall FUN_00679935(undefined4 param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 local_8;
  
  iVar3 = param_2;
  puVar1 = (uint *)(param_2 + 0xd4);
  *puVar1 = *puVar1 + 1;
  if (*(uint *)(param_2 + 0xc0) <= *puVar1) {
    local_8 = param_1;
    if (*(char *)(param_2 + 0x113) != '\0') {
      *puVar1 = 0;
      FUN_00675d58(param_2,*(undefined4 *)(param_2 + 0xd8),0,*(int *)(param_2 + 200) + 1);
      do {
        *(char *)(iVar3 + 0x114) = *(char *)(iVar3 + 0x114) + '\x01';
        bVar2 = *(byte *)(iVar3 + 0x114);
        if (6 < bVar2) goto LAB_00679a09;
        iVar7 = (uint)bVar2 * 4;
        uVar4 = ((*(int *)(iVar3 + 0xb8) - *(int *)(&DAT_006e3374 + iVar7)) + -1 +
                *(uint *)(&DAT_006e3390 + iVar7)) / *(uint *)(&DAT_006e3390 + iVar7);
        *(uint *)(iVar3 + 0xd0) = uVar4;
        *(uint *)(iVar3 + 0xcc) = (*(byte *)(iVar3 + 0x119) * uVar4 + 7 >> 3) + 1;
      } while (((*(byte *)(iVar3 + 0x60) & 2) == 0) &&
              (*(uint *)(iVar3 + 0xc0) =
                    ((*(int *)(iVar3 + 0xbc) - *(int *)(&DAT_006e33ac + iVar7)) + -1 +
                    *(uint *)(&DAT_006e33c8 + iVar7)) / *(uint *)(&DAT_006e33c8 + iVar7),
              *(int *)(iVar3 + 0xd0) == 0));
      if (bVar2 < 7) {
        return;
      }
    }
LAB_00679a09:
    if ((*(byte *)(iVar3 + 0x5c) & 0x20) == 0) {
      *(int *)(iVar3 + 0x70) = (int)&param_2 + 3;
      *(undefined4 *)(iVar3 + 0x74) = 1;
      while( true ) {
        if (*(int *)(iVar3 + 0x68) == 0) {
          if (*(int *)(iVar3 + 0xfc) == 0) {
            do {
              FUN_0067917c(iVar3,0);
              FUN_00645db9(iVar3,&local_8,4);
              uVar5 = FUN_00678854(&local_8);
              *(undefined4 *)(iVar3 + 0xfc) = uVar5;
              FUN_00643244(iVar3);
              FUN_00678898(iVar3,(int *)(iVar3 + 0x10c),4);
              if (*(int *)(iVar3 + 0x10c) != 0x54414449) {
                FUN_006430f5(iVar3,"Not enough image data");
              }
            } while (*(int *)(iVar3 + 0xfc) == 0);
          }
          *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xa0);
          *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x9c);
          if (*(uint *)(iVar3 + 0xfc) < *(uint *)(iVar3 + 0xa0)) {
            *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0xfc);
          }
          FUN_00678898(iVar3,*(undefined4 *)(iVar3 + 0x9c),*(undefined4 *)(iVar3 + 0x68));
          *(int *)(iVar3 + 0xfc) = *(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0x68);
        }
        iVar7 = FUN_006784e1((undefined4 *)(iVar3 + 100),1);
        if (iVar7 == 1) break;
        if (iVar7 != 0) {
          pcVar6 = *(char **)(iVar3 + 0x7c);
          if (pcVar6 == (char *)0x0) {
            pcVar6 = "Decompression Error";
          }
          FUN_006430f5(iVar3,pcVar6);
        }
        if (*(int *)(iVar3 + 0x74) == 0) {
          FUN_006430f5(iVar3,"Extra compressed data");
        }
      }
      if (((*(int *)(iVar3 + 0x74) == 0) || (*(int *)(iVar3 + 0x68) != 0)) ||
         (*(int *)(iVar3 + 0xfc) != 0)) {
        FUN_006430f5(iVar3,"Extra compressed data");
      }
      *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
      *(uint *)(iVar3 + 0x5c) = *(uint *)(iVar3 + 0x5c) | 0x20;
      *(undefined4 *)(iVar3 + 0x74) = 0;
    }
    if ((*(int *)(iVar3 + 0xfc) != 0) || (*(int *)(iVar3 + 0x68) != 0)) {
      FUN_006430f5(iVar3,"Extra compression data");
    }
    FUN_00678362(iVar3 + 100);
    *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) | 8;
  }
  return;
}

