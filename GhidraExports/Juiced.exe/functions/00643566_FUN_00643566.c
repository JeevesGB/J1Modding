// FUN_00643566 at 00643566

void FUN_00643566(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(uint *)(param_1 + 0xd4) < *(uint *)(param_1 + 0xc0)) {
    while( true ) {
      iVar1 = FUN_006773bb(param_1 + 100,2);
      if (iVar1 != 0) {
        pcVar2 = *(char **)(param_1 + 0x7c);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = "zlib error";
        }
        FUN_006430f5(param_1,pcVar2);
      }
      if (*(int *)(param_1 + 0x74) != 0) break;
      FUN_0067664d(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
    }
    if (*(int *)(param_1 + 0xa0) != *(int *)(param_1 + 0x74)) {
      FUN_0067664d(param_1,*(undefined4 *)(param_1 + 0x9c),
                   *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xa0);
    }
    *(undefined4 *)(param_1 + 0x128) = 0;
    FUN_00643a31(param_1);
  }
  return;
}

