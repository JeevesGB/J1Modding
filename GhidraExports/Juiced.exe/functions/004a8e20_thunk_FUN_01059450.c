// thunk_FUN_01059450 at 004a8e20

int __fastcall thunk_FUN_01059450(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar4 = 0;
  if (unaff_EBX == 8) {
    return 100;
  }
  iVar3 = *(int *)(SUB_0075dc74 + 0x80);
  sVar1 = *(short *)(param_1 + 0x78);
  uVar5 = 0;
  while( true ) {
    if (sVar1 == 0) {
      piVar2 = *(int **)(iVar3 + 0x84);
    }
    else {
      piVar2 = *(int **)(iVar3 + 0x80);
    }
    if ((uint)(piVar2[1] - *piVar2 >> 2) <= uVar5) break;
    uVar6 = FUN_0048e640();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == unaff_EBX) {
      iVar4 = iVar4 + 1;
    }
    uVar5 = uVar5 + 1;
  }
  return iVar4;
}

