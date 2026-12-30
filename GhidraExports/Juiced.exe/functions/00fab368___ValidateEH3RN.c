// __ValidateEH3RN at 00fab368

/* WARNING: Removing unreachable block (ram,0x00fab402) */
/* WARNING: Removing unreachable block (ram,0x00fab50d) */
/* WARNING: Removing unreachable block (ram,0x00fab515) */
/* WARNING: Removing unreachable block (ram,0x00fab52c) */
/* WARNING: Removing unreachable block (ram,0x00fab535) */
/* WARNING: Removing unreachable block (ram,0x00fab40f) */
/* WARNING: Removing unreachable block (ram,0x00fab541) */
/* WARNING: Removing unreachable block (ram,0x00fab54a) */
/* WARNING: Removing unreachable block (ram,0x00fab54d) */
/* WARNING: Removing unreachable block (ram,0x00fab561) */
/* WARNING: Removing unreachable block (ram,0x00fab551) */
/* WARNING: Removing unreachable block (ram,0x00fab556) */
/* WARNING: Removing unreachable block (ram,0x00fab55c) */
/* WARNING: Removing unreachable block (ram,0x00fab563) */
/* WARNING: Removing unreachable block (ram,0x00fab569) */
/* WARNING: Removing unreachable block (ram,0x00fab57b) */
/* WARNING: Removing unreachable block (ram,0x00fab4b3) */
/* WARNING: Removing unreachable block (ram,0x00fab4ba) */
/* WARNING: Removing unreachable block (ram,0x00fab4be) */
/* WARNING: Removing unreachable block (ram,0x00fab4ca) */
/* WARNING: Removing unreachable block (ram,0x00fab4d1) */
/* WARNING: Removing unreachable block (ram,0x00fab4d3) */
/* WARNING: Removing unreachable block (ram,0x00fab4d9) */
/* WARNING: Removing unreachable block (ram,0x00fab4eb) */
/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __ValidateEH3RN(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int unaff_FS_OFFSET;
  undefined1 local_24 [4];
  short *local_20;
  byte local_10;
  int local_c;
  uint *local_8;
  
  puVar4 = param_1;
  puVar1 = (uint *)param_1[2];
  if (((uint)puVar1 & 3) == 0) {
    local_8 = *(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 8);
    if ((puVar1 < local_8) || (*(uint **)(*(int *)(unaff_FS_OFFSET + 0x18) + 4) <= puVar1)) {
      puVar2 = param_1 + 3;
      if (*puVar2 != 0xffffffff) {
        uVar8 = 0;
        param_1 = (uint *)0x0;
        puVar5 = puVar1;
        do {
          if ((*puVar5 != 0xffffffff) && (uVar8 <= *puVar5)) {
            uRam0041c7f0 = 0xe803006f;
            return 0;
          }
          if (puVar5[1] != 0) {
            param_1 = (uint *)((int)param_1 + 1);
          }
          uVar8 = uVar8 + 1;
          puVar5 = puVar5 + 3;
        } while (uVar8 <= *puVar2);
        if ((param_1 != (uint *)0x0) &&
           ((puVar2 = (uint *)puVar4[-2], puVar2 < local_8 || (puVar4 <= puVar2)))) {
          uRam0041c7f0 = 0xe803006f;
          return 0;
        }
        iVar6 = (*(code *)0xc7830076)(puVar1,local_24,0x1c);
        if (iVar6 == 0) {
          return 0xffffffff;
        }
        if (local_c != 0x1000000) {
          return 0xffffffff;
        }
        if ((local_10 & 0xcc) != 0) {
          if (((*local_20 != 0x5a4d) ||
              (piVar7 = (int *)(*(int *)(local_20 + 0x1e) + (int)local_20), *piVar7 != 0x4550)) ||
             ((short)piVar7[6] != 0x10b)) {
            return 0xffffffff;
          }
          uVar8 = (uint)*(ushort *)(piVar7 + 5);
          if (*(short *)((int)piVar7 + 6) == 0) {
            return 0xffffffff;
          }
          uVar3 = *(uint *)((int)piVar7 + uVar8 + 0x24);
          if (((uVar3 <= (uint)((int)puVar1 - (int)local_20)) &&
              ((uint)((int)puVar1 - (int)local_20) < *(int *)((int)piVar7 + uVar8 + 0x20) + uVar3))
             && ((*(byte *)((int)piVar7 + uVar8 + 0x3f) & 0x80) != 0)) {
            return 0;
          }
        }
        iVar6 = (*(code *)0x5620be18)(0x41c838,1);
        if (iVar6 == 0) {
                    /* WARNING: Read-only address (ram,0x0041c7f0) is written */
          (*(code *)0x5620be18)(0x41c838,0);
        }
      }
      return 1;
    }
  }
  uRam0041c7f0 = 0xe803006f;
                    /* WARNING: Read-only address (ram,0x0041c7f0) is written */
  return 0;
}

