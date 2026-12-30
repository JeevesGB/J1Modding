// thunk_FUN_01058130 at 004a60d0

undefined4 thunk_FUN_01058130(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = 1;
  iVar5 = 0x15;
  do {
    iVar4 = 0;
    do {
      iVar2 = FUN_004bc110(&iStack_4);
      if (iVar2 != 0) {
        sVar1 = *(short *)(unaff_EBX + (iVar4 + iVar5) * 2);
        if (sVar1 == 0) {
          *(int *)(unaff_EBX + 0x6c) = iVar4;
          *(int *)(unaff_EBX + 0x68) = iStack_8;
          *(int *)(unaff_EBX + 0x5c) = iStack_4;
          return 5;
        }
        if (sVar1 < iStack_4) {
          *(int *)(unaff_EBX + 0x6c) = iVar4;
          *(int *)(unaff_EBX + 0x5c) = iStack_4;
          *(int *)(unaff_EBX + 0x68) = iStack_8;
          uVar3 = FUN_007af270(&DAT_01056260,&stack0xfffffff0);
          return uVar3;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    iStack_8 = iStack_8 + 1;
    iVar5 = iVar5 + 3;
    if (0x2c < iVar5) {
      return 0;
    }
  } while( true );
}

