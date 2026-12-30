// FUN_0051ac10 at 0051ac10

undefined4 * FUN_0051ac10(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  
  if (DAT_0075e114 == 0) {
    DAT_0079f988._0_1_ = 0;
  }
  else {
    iVar4 = 0;
    do {
      pcVar1 = s__src_jet_jetMaterials_dx9_fx_00718370 + iVar4;
      *(char *)((int)&DAT_0079f988 + iVar4) = *pcVar1;
      iVar4 = iVar4 + 1;
    } while (*pcVar1 != '\0');
    puVar8 = (undefined2 *)0x79f987;
    do {
      pcVar1 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined2 *)((int)puVar8 + 1);
    } while (*pcVar1 != '\0');
    *puVar8 = 0x5c;
  }
  pcVar1 = (char *)0x79f987;
  do {
    pcVar5 = pcVar1;
    pcVar1 = pcVar5 + 1;
  } while (pcVar5[1] != '\0');
  builtin_strncpy(pcVar5 + 1,"proc_",6);
  pcVar1 = *(char **)(param_1 + 0x34);
  pcVar5 = pcVar1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar9 = (char *)0x79f987;
  do {
    pcVar7 = pcVar9 + 1;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar1;
  for (uVar6 = (uint)((int)pcVar5 - (int)pcVar1) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = (int)pcVar5 - (int)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  puVar8 = (undefined2 *)0x79f987;
  do {
    pcVar1 = (char *)((int)puVar8 + 1);
    puVar8 = (undefined2 *)((int)puVar8 + 1);
  } while (*pcVar1 != '\0');
  *puVar8 = 0x5f;
  pcVar1 = *(char **)(param_2 + 0x18);
  pcVar5 = pcVar1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar9 = (char *)0x79f987;
  do {
    pcVar7 = pcVar9 + 1;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = pcVar1;
  for (uVar6 = (uint)((int)pcVar5 - (int)pcVar1) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar6 = (int)pcVar5 - (int)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  puVar3 = (undefined4 *)0x79f987;
  do {
    puVar10 = puVar3;
    puVar3 = (undefined4 *)((int)puVar10 + 1);
  } while (*(char *)((int)puVar10 + 1) != '\0');
  *(undefined4 *)((int)puVar10 + 1) = 0x7364642e;
  *(undefined1 *)((int)puVar10 + 5) = 0;
  return &DAT_0079f988;
}

