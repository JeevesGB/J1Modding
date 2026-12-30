// FUN_00f68c0c at 00f68c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall
FUN_00f68c0c(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint *unaff_EDI;
  byte *pbVar15;
  bool bVar16;
  byte bStack_65;
  undefined4 local_64 [11];
  uint local_38;
  uint local_34;
  byte *local_28;
  byte *local_24;
  int local_20;
  byte *local_14;
  int local_10;
  
  iVar8 = *(int *)(param_3 + 0x3c);
  local_34 = *(uint *)(param_3 + iVar8 + 0x78);
  local_38 = *(uint *)(param_3 + iVar8 + 0x78) + *(int *)(param_3 + iVar8 + 0x7c);
  iVar8 = *(int *)(param_3 + iVar8 + 0x78);
  local_10 = *(int *)(param_3 + iVar8 + 0x18);
  local_24 = param_3 + *(int *)(param_3 + iVar8 + 0x24);
  local_28 = param_3 + *(int *)(param_3 + iVar8 + 0x1c);
  local_14 = param_3 + *(int *)(param_3 + iVar8 + 0x20);
  if ((param_4 < (byte *)0x80000000) || ((byte *)0x8000ffff < param_4)) {
    for (uVar10 = 0; uVar10 != *(int *)(param_3 + iVar8 + 0x18) * 4; uVar10 = uVar10 + 4) {
      iVar5 = 0;
      puVar9 = (uint *)(param_3 + *(int *)(param_3 + *(int *)(param_3 + iVar8 + 0x20) + uVar10));
      do {
        iVar5 = iVar5 + 1;
        puVar9 = (uint *)((int)puVar9 + 1);
      } while (*(byte *)puVar9 != 0);
      iVar6 = 0;
      pbVar12 = param_4;
      do {
        iVar6 = iVar6 + 1;
        pbVar12 = pbVar12 + 1;
      } while (*pbVar12 != 0);
      if (iVar6 == iVar5) {
        bVar16 = true;
        pbVar12 = param_4;
        puVar9 = (uint *)(param_3 + *(int *)(param_3 + *(int *)(param_3 + iVar8 + 0x20) + uVar10));
        do {
          pbVar14 = pbVar12;
          unaff_EDI = puVar9;
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          unaff_EDI = (uint *)((int)puVar9 + 1);
          pbVar14 = pbVar12 + 1;
          bVar16 = *pbVar12 == (byte)*puVar9;
          pbVar12 = pbVar14;
          puVar9 = unaff_EDI;
        } while (bVar16);
        if (bVar16) {
          puVar7 = (uint *)(param_3 + *(int *)(param_3 + iVar8 + 0x24) + (uVar10 / 4) * 2);
          puVar9 = (uint *)(local_28 + (uint)(ushort)*puVar7 * 4);
          goto LAB_00f68d58;
        }
      }
    }
    pbVar12 = (byte *)0x0;
    goto LAB_00f68f09;
  }
  puVar7 = (uint *)(local_28 + (int)(param_4 + (-0x80000000 - *(int *)(param_3 + iVar8 + 0x10))) * 4
                   );
  puVar9 = puVar7;
  pbVar14 = param_4;
LAB_00f68d58:
  uVar10 = *puVar9;
  while ((local_34 < uVar10 && (uVar10 < local_38))) {
    iVar8 = 0;
    pbVar11 = param_3 + uVar10;
    for (pbVar12 = pbVar11; *pbVar12 != 0x2e; pbVar12 = pbVar12 + 1) {
      iVar8 = iVar8 + 1;
    }
    pbVar12 = pbVar11;
    pbVar13 = (byte *)local_64;
    for (iVar8 = iVar8 + 1; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pbVar13 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      pbVar13 = pbVar13 + 1;
    }
    pbVar13[-1] = 0;
    param_3 = (byte *)(*(code *)0xcccccccc)(local_64,unaff_EDI,puVar7,pbVar14);
    if (param_3 == (byte *)0x0) {
      iVar8 = (*thunk_FUN_0106ae10)(local_64[0]);
      param_3 = (byte *)0x0;
      if (iVar8 != 0) {
        pcVar3 = (code *)swi(3);
        param_3 = (byte *)(*pcVar3)();
      }
    }
    for (; *pbVar11 != 0x2e; pbVar11 = pbVar11 + 1) {
    }
    iVar8 = *(int *)(param_3 + 0x3c);
    local_34 = *(uint *)(param_3 + iVar8 + 0x78);
    local_38 = local_34 + *(int *)(param_3 + iVar8 + 0x7c);
    iVar8 = *(int *)(param_3 + iVar8 + 0x78);
    local_10 = *(int *)(param_3 + iVar8 + 0x18);
    local_24 = param_3 + *(int *)(param_3 + iVar8 + 0x24);
    local_28 = param_3 + *(int *)(param_3 + iVar8 + 0x1c);
    local_14 = param_3 + *(int *)(param_3 + iVar8 + 0x20);
    local_20 = 0;
    for (pbVar12 = pbVar11 + 1; *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
      local_20 = local_20 + 1;
    }
    local_20 = local_20 + 1;
    iVar8 = local_10;
    pbVar12 = local_14;
    do {
      iVar5 = iVar8;
      iVar8 = local_20;
      pbVar13 = pbVar11 + 1;
      pbVar15 = param_3 + *(int *)pbVar12;
      do {
        pbVar14 = pbVar13;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pbVar14 = pbVar13 + 1;
        bVar2 = *pbVar15;
        bVar1 = *pbVar13;
        pbVar13 = pbVar14;
        pbVar15 = pbVar15 + 1;
      } while (bVar1 == bVar2);
      if ((char)iVar8 == '\0') goto LAB_00f68e64;
      pbVar12 = pbVar12 + 4;
      iVar8 = iVar5 + -1;
    } while (iVar5 + -1 != 0);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
LAB_00f68e64:
    puVar7 = (uint *)((uint)*(ushort *)(local_24 + (local_10 - iVar5) * 2) * 4);
    unaff_EDI = (uint *)(local_28 + (int)puVar7);
    uVar10 = *unaff_EDI;
  }
  pbVar12 = param_3 + uVar10;
  iVar8 = *(int *)(param_3 + *(int *)(param_3 + 0x3c) + 0x50);
  puVar9 = (uint *)(param_3 + *(int *)(param_3 + 0x3c) + 0xf8);
  iVar5 = 0;
  while (param_3 + puVar9[3] + puVar9[2] <= pbVar12) {
    puVar9 = puVar9 + 10;
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 0) {
LAB_00f68eee:
    bVar16 = (*pbVar12 ^ 0x45) < 0x89;
    if ((*pbVar12 ^ 0x45) != 0x89) {
LAB_00f68ef8:
      FUN_00f68f14();
      if ((!bVar16) || ((param_3 <= pbVar12 && (pbVar12 <= param_3 + iVar8)))) goto LAB_00f68f09;
    }
  }
  else if ((*puVar9 != 0x6c65722e) && (*puVar9 != 0x7273722e)) {
    bVar16 = *puVar9 < 0x7865742e;
    if (*puVar9 == 0x7865742e) goto LAB_00f68eee;
    goto LAB_00f68ef8;
  }
  uVar4 = rdtsc();
  pbVar12 = pbVar12 + (int)((ulonglong)uVar4 >> 0x20);
LAB_00f68f09:
  return CONCAT44(param_2,pbVar12);
}

