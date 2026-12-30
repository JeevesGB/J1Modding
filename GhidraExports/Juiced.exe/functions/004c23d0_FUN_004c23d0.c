// FUN_004c23d0 at 004c23d0

void FUN_004c23d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_4;
  
  iVar2 = param_1;
  if (*(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c) == 0xc) {
    thunk_FUN_0105f1a0(&local_4,&param_1);
    while( true ) {
      iVar7 = 0;
      iVar3 = 0;
      if (0 < param_1) {
        do {
          iVar5 = iVar3 % 0xc;
          iVar3 = iVar3 + 1;
          iVar7 = iVar7 + (&DAT_00717ed4)[iVar5];
        } while (iVar3 < param_1);
      }
      iVar3 = *(int *)(iVar2 + 0xc);
      if (iVar7 + local_4 <= iVar3 + 0xe) break;
      *(int *)(iVar2 + 0xc) = iVar3 + 7;
    }
    DAT_00727c3c = local_4;
    DAT_00727c38 = param_1;
  }
  else {
    iVar2 = *(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x20);
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + 7);
      iVar2 = *(int *)(iVar2 + 8);
      while( true ) {
        iVar3 = 0;
        uVar4 = 0;
        if (0 < iVar2) {
          do {
            uVar6 = uVar4 % 0xc;
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + (&DAT_00717ed4)[uVar6];
          } while ((int)uVar4 < iVar2);
        }
        if (iVar3 + cVar1 <= *(int *)(param_1 + 0xc) + 0xe) break;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 7;
      }
    }
  }
  return;
}

