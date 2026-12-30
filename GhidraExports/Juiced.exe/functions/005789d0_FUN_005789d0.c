// FUN_005789d0 at 005789d0

void FUN_005789d0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = *param_1;
  iVar2 = **(int **)(iVar1 + 0x480);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      puVar5 = (undefined4 *)
               (*(int *)(*(int *)(iVar1 + 0x480) + 8) * iVar4 +
               *(int *)(*(int *)(iVar1 + 0x480) + 0x14));
      puVar3 = _malloc(0x14);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        *puVar3 = puVar5[5];
        puVar3[1] = 0x807;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar3,0,7);
      }
      iVar4 = iVar4 + 1;
      *puVar5 = 5;
    } while (iVar4 < iVar2);
  }
  return;
}

