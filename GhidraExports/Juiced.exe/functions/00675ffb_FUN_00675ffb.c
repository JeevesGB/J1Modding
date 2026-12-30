// FUN_00675ffb at 00675ffb

void FUN_00675ffb(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = ((uint)*(byte *)(param_1 + 0x11b) * (uint)*(byte *)(param_1 + 0x118) *
           *(int *)(param_1 + 0xb8) + 7 >> 3) + 1;
  puVar1 = (undefined1 *)FUN_00675cd9(param_1,uVar4);
  *(undefined1 **)(param_1 + 0xdc) = puVar1;
  *puVar1 = 0;
  if ((*(byte *)(param_1 + 0x115) & 0x10) != 0) {
    puVar1 = (undefined1 *)FUN_00675cd9(param_1,*(int *)(param_1 + 200) + 1);
    *(undefined1 **)(param_1 + 0xe0) = puVar1;
    *puVar1 = 1;
  }
  if ((*(byte *)(param_1 + 0x115) & 0xe0) != 0) {
    puVar2 = (undefined4 *)FUN_00675cd9(param_1,uVar4);
    *(undefined4 **)(param_1 + 0xd8) = puVar2;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    if ((*(byte *)(param_1 + 0x115) & 0x20) != 0) {
      puVar1 = (undefined1 *)FUN_00675cd9(param_1,*(int *)(param_1 + 200) + 1);
      *(undefined1 **)(param_1 + 0xe4) = puVar1;
      *puVar1 = 2;
    }
    if ((*(byte *)(param_1 + 0x115) & 0x40) != 0) {
      puVar1 = (undefined1 *)FUN_00675cd9(param_1,*(int *)(param_1 + 200) + 1);
      *(undefined1 **)(param_1 + 0xe8) = puVar1;
      *puVar1 = 3;
    }
    if ((*(byte *)(param_1 + 0x115) & 0x80) != 0) {
      puVar1 = (undefined1 *)FUN_00675cd9(param_1,*(int *)(param_1 + 200) + 1);
      *(undefined1 **)(param_1 + 0xec) = puVar1;
      *puVar1 = 4;
    }
  }
  if ((*(char *)(param_1 + 0x113) == '\0') || ((*(byte *)(param_1 + 0x60) & 2) != 0)) {
    *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xbc);
    uVar4 = *(uint *)(param_1 + 0xb8);
  }
  else {
    *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xbc) + 7U >> 3;
    uVar4 = *(int *)(param_1 + 0xb8) + 7U >> 3;
  }
  *(uint *)(param_1 + 0xc4) = uVar4;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
  return;
}

