// FUN_005f8ab4 at 005f8ab4

int __fastcall FUN_005f8ab4(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  iVar1 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x278);
    if (iVar1 == 9) {
      pcVar4 = *(char **)(param_1 + 0x280);
      iVar2 = 0xc;
      bVar6 = true;
      pcVar3 = pcVar4;
      pcVar5 = "pack_matrix";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_005f7d09();
        return iVar1;
      }
      iVar2 = 8;
      bVar6 = true;
      pcVar3 = pcVar4;
      pcVar5 = "warning";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar3 == *pcVar5;
        pcVar3 = pcVar3 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_005f7e48();
        return iVar1;
      }
      iVar2 = 4;
      bVar6 = true;
      pcVar3 = "def";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pcVar4 == *pcVar3;
        pcVar4 = pcVar4 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_005f8230();
        return iVar1;
      }
    }
    if ((iVar1 != 0xc) && (iVar1 != 0xd)) {
      FUN_005faf11();
    }
    iVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar1;
}

