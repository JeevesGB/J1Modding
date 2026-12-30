// thunk_FUN_01058550 at 0048d740

undefined4 thunk_FUN_01058550(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_EDI;
  
  piVar6 = *(int **)(SUB_0075dc74 + 0x58);
  iVar5 = 0;
  do {
    iVar3 = (int)*(char *)(iVar5 + 0xe + unaff_EDI);
    if (iVar3 != -1) {
      piVar2 = (int *)*piVar6;
      if (iVar3 < piVar6[1] - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        uVar4 = FUN_007af270(&DAT_0105626c,&stack0xfffffff8);
        return uVar4;
      }
    }
    iVar5 = iVar5 + 1;
    piVar6 = piVar6 + 6;
    if (9 < iVar5) {
      return 0;
    }
  } while( true );
}

