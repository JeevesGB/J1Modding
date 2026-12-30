// FUN_0105c5b0 at 0105c5b0

undefined4 FUN_0105c5b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_14;
  int local_c;
  
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  local_14 = 0;
  pcVar5 = (char *)(*(int *)(DAT_00727c20 + 0x2c) + 0x10);
  do {
    if (((((*pcVar5 != '\0') && (pcVar5[1] == '\0')) && (*(int *)(pcVar5 + 0x70) != 0)) &&
        ((iVar2 = thunk_FUN_01069aa0(), iVar2 != 0 && (local_c != 1)))) &&
       ((local_c != 0 && (local_c != 7)))) {
      uVar4 = 0;
      uVar6 = piVar1[1] - *piVar1 >> 2;
      if (uVar6 != 0) {
        do {
          uVar7 = FUN_0048e640();
          if (((int)uVar7 == *(int *)(pcVar5 + 0x6c)) &&
             ((*(char *)((int)((ulonglong)uVar7 >> 0x20) + 0xe + *(int *)(pcVar5 + 0x74)) == -1 ||
              (iVar2 = thunk_FUN_01057d70(), iVar2 != 3)))) {
            *param_1 = pcVar5;
            uVar3 = FUN_007af270(&DAT_01056338,&stack0xffffffe4);
            return uVar3;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
    }
    local_14 = local_14 + 1;
    pcVar5 = pcVar5 + 0x84;
    if (0x1d < local_14) {
      return 0;
    }
  } while( true );
}

