// FUN_00676691 at 00676691

void FUN_00676691(int param_1)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 *puVar7;
  char *pcVar8;
  
  puVar1 = (uint *)(param_1 + 0xd4);
  *puVar1 = *puVar1 + 1;
  if (*(uint *)(param_1 + 0xc0) <= *puVar1) {
    if (*(char *)(param_1 + 0x113) != '\0') {
      *puVar1 = 0;
      if ((*(byte *)(param_1 + 0x60) & 2) == 0) {
        do {
          *(char *)(param_1 + 0x114) = *(char *)(param_1 + 0x114) + '\x01';
          bVar6 = *(byte *)(param_1 + 0x114);
          if (6 < bVar6) goto LAB_00676784;
          iVar3 = (uint)bVar6 * 4;
          *(uint *)(param_1 + 0xc4) =
               ((*(int *)(param_1 + 0xb8) - *(int *)(&DAT_006e30b0 + iVar3)) + -1 +
               *(uint *)(&DAT_006e30cc + iVar3)) / *(uint *)(&DAT_006e30cc + iVar3);
          uVar5 = ((*(int *)(param_1 + 0xbc) - *(int *)(&DAT_006e30e8 + iVar3)) + -1 +
                  *(uint *)(&DAT_006e3104 + iVar3)) / *(uint *)(&DAT_006e3104 + iVar3);
          *(uint *)(param_1 + 0xc0) = uVar5;
        } while ((*(int *)(param_1 + 0xc4) == 0) || (uVar5 == 0));
      }
      else {
        pbVar2 = (byte *)(param_1 + 0x114);
        *pbVar2 = *pbVar2 + 1;
        bVar6 = *pbVar2;
      }
      if (bVar6 < 7) {
        if (*(undefined4 **)(param_1 + 0xd8) == (undefined4 *)0x0) {
          return;
        }
        uVar4 = ((uint)*(byte *)(param_1 + 0x11b) * (uint)*(byte *)(param_1 + 0x118) *
                 *(int *)(param_1 + 0xb8) + 7 >> 3) + 1;
        puVar7 = *(undefined4 **)(param_1 + 0xd8);
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        return;
      }
    }
LAB_00676784:
    do {
      iVar3 = FUN_006773bb(param_1 + 100,4);
      if ((iVar3 != 0) && (iVar3 != 1)) {
        pcVar8 = *(char **)(param_1 + 0x7c);
        if (pcVar8 == (char *)0x0) {
          pcVar8 = "zlib error";
        }
        FUN_006430f5(param_1,pcVar8);
      }
      if ((*(int *)(param_1 + 0x74) == 0) && (iVar3 == 0)) {
        FUN_0067664d(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
      }
    } while (iVar3 != 1);
    if (*(uint *)(param_1 + 0x74) < *(uint *)(param_1 + 0xa0)) {
      FUN_0067664d(param_1,*(undefined4 *)(param_1 + 0x9c),
                   *(uint *)(param_1 + 0xa0) - *(uint *)(param_1 + 0x74));
    }
    FUN_0067810b(param_1 + 100);
  }
  return;
}

