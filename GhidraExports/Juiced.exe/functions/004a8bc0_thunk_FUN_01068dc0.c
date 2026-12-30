// thunk_FUN_01068dc0 at 004a8bc0

int __thiscall thunk_FUN_01068dc0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  bool bVar6;
  undefined8 uVar7;
  
  iVar3 = param_2;
  uVar5 = 0;
  bVar6 = param_2 == 0;
  param_2 = 0;
  if (bVar6) {
    return 100;
  }
  iVar2 = *(int *)(SUB_0075dc74 + 0x80);
  sVar1 = *(short *)(param_1 + 0x78);
  while( true ) {
    if (sVar1 == 0) {
      piVar4 = *(int **)(iVar2 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar2 + 0x80);
    }
    if ((uint)(piVar4[1] - *piVar4 >> 2) <= uVar5) break;
    if (sVar1 == 0) {
      piVar4 = *(int **)(iVar2 + 0x84);
    }
    else {
      piVar4 = *(int **)(iVar2 + 0x80);
    }
    if (*(int *)**(undefined4 **)(*piVar4 + uVar5 * 4) == iVar3) {
      uVar7 = FUN_0048e640();
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((((int)uVar7 == unaff_EBX) || (unaff_EBX == -1)) || (unaff_EBX == 8)) {
        param_2 = param_2 + 1;
      }
    }
    uVar5 = uVar5 + 1;
  }
  return param_2;
}

