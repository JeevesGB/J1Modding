// thunk_FUN_01069e30 at 004aa400

void thunk_FUN_01069e30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x80);
  piVar2 = (int *)(SUB_0075dc74 + 0x80);
  iVar4 = 0;
  do {
    if (iVar4 == -1) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = *(undefined4 **)(*piVar2 + 0x44 + iVar4 * 4);
    }
    if (puVar3[0x2b] == 0) {
      if (((*(int *)(*(int *)(iVar1 + 4) + 0x510) < 4) &&
          ((int)puVar3[0x22] < *(int *)(*(int *)(iVar1 + 8 + puVar3[0x23] * 4) + 0x70))) &&
         (puVar3[0x30] = puVar3[0x30] + 1, iVar4 * 5 + 0x1e < (int)puVar3[0x30])) {
        thunk_FUN_0105d8d0(1,puVar3 + 2,*puVar3,0x24,*puVar3,0,&DAT_0075fd20,&DAT_0075ef5c,
                           &DAT_0075ef6c,0,0);
        piVar2 = (int *)(SUB_0075dc74 + 0x80);
        *(undefined4 *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x44) + 0xc0) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x48) + 0xc0) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x4c) + 0xc0) = 0;
        *(undefined4 *)(*(int *)(*piVar2 + 0x50) + 0xc0) = 0;
      }
    }
    else {
      puVar3[0x2f] = puVar3[0x2f] + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}

