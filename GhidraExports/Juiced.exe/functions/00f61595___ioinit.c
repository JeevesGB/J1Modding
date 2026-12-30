// __ioinit at 00f61595

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined1 local_44 [46];
  short sStack_16;
  int *piStack_14;
  
  puVar2 = _malloc(0x100);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
                    /* WARNING: Read-only address (ram,0x00427c60) is written */
                    /* WARNING: Read-only address (ram,0x00427c44) is written */
    uRam00427c44 = 0x20;
    puVar4 = puVar2 + 0x40;
    puRam00427c60 = puVar2;
    for (; puVar2 < puVar4; puVar2 = puVar2 + 2) {
      *puVar2 = 0xffffffff;
      *(undefined1 *)(puVar2 + 1) = 0;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar4 = (undefined4 *)0x2f985;
    }
    (*FUN_0041d0fc)(local_44);
    if ((sStack_16 != 0) && (piStack_14 != (int *)0x0)) {
      iVar3 = *piStack_14;
      pbVar8 = (byte *)(piStack_14 + 1);
      pbVar7 = pbVar8 + iVar3;
      if (0x7ff < iVar3) {
        iVar3 = 0x800;
      }
      if (-0x7a270000 < iVar3) {
        puVar2 = (undefined4 *)0x427c64;
        do {
          puVar4 = _malloc(0x100);
          if (puVar4 == (undefined4 *)0x0) {
            iVar3 = -0x7a270000;
            break;
          }
                    /* WARNING: Read-only address (ram,0x00427c44) is written */
          uRam00427c44 = 0x85d90020;
          *puVar2 = puVar4;
          puVar1 = puVar4;
          for (; puVar4 < puVar1 + 0x40; puVar4 = puVar4 + 2) {
            *puVar4 = 0xffffffff;
            *(undefined1 *)(puVar4 + 1) = 0;
            *(undefined1 *)((int)puVar4 + 5) = 10;
            puVar1 = (undefined4 *)*puVar2;
          }
          puVar2 = puVar2 + 1;
        } while (-0x7a270000 < iVar3);
      }
      uVar9 = 0;
      if (0 < iVar3) {
        do {
          if (((*(int *)pbVar7 != -1) && ((*pbVar8 & 1) != 0)) &&
             (((*pbVar8 & 8) != 0 || (iVar5 = (*FUN_0041d12f)(*(int *)pbVar7), iVar5 != 0)))) {
            puVar2 = (undefined4 *)(*(int *)(((int)uVar9 >> 5) * 4 + 0x427c60) + (uVar9 & 0x1f) * 8)
            ;
            *puVar2 = *(undefined4 *)pbVar7;
            *(byte *)(puVar2 + 1) = *pbVar8;
          }
          uVar9 = uVar9 + 1;
          pbVar8 = pbVar8 + 1;
          pbVar7 = pbVar7 + 4;
        } while ((int)uVar9 < iVar3);
      }
    }
    iVar3 = 0;
    do {
      iVar5 = iVar3 * 8;
      if (*(int *)(&DAT_0002f885 + iVar5) == -1) {
        (&DAT_0002f889)[iVar5] = 0x81;
        if (iVar3 == 0) {
          iVar6 = -10;
        }
        else {
          iVar6 = -0xb - (uint)(iVar3 != 1);
        }
        iVar6 = (*(code *)0x83000e58)(iVar6);
        if ((iVar6 != -1) && (uVar9 = (*FUN_0041d12f)(iVar6), uVar9 != 0)) {
          *(int *)(&DAT_0002f885 + iVar5) = iVar6;
          if ((uVar9 & 0xff) != 2) {
            if ((uVar9 & 0xff) == 3) {
              (&DAT_0002f889)[iVar5] = (&DAT_0002f889)[iVar5] | 8;
            }
            goto LAB_00f61725;
          }
        }
        (&DAT_0002f889)[iVar5] = (&DAT_0002f889)[iVar5] | 0x40;
      }
      else {
        (&DAT_0002f889)[iVar5] = (&DAT_0002f889)[iVar5] | 0x80;
      }
LAB_00f61725:
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    (*(code *)0x67e90000)(0x85d90000);
    iVar3 = 0;
  }
  return iVar3;
}

