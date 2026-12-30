// FUN_005787e0 at 005787e0

int FUN_005787e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  DWORD DVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = *in_EAX;
  if ((param_1[6] == 0) || (2 < *param_1)) {
    return 0;
  }
  DVar3 = GetTickCount();
  if (param_1[8] == 0) {
    if (60000 < DVar3 - param_1[0xc]) {
      *param_1 = 5;
      piVar4 = _malloc(0x14);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      *piVar4 = param_1[5];
      piVar4[1] = 0x804;
      FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),piVar4,0,7);
      return 0;
    }
  }
  else if (240000 < DVar3 - param_1[0xc]) {
    iVar5 = FUN_0057bc60();
    if (iVar5 != 0) {
      return iVar5;
    }
    FUN_0057bcd0(0);
    DVar3 = GetTickCount();
    param_1[0xc] = DVar3;
  }
  if (((param_1[10] != 0) && (1 < *param_1)) && (**(int **)(param_1[8] + 0x38) == 0)) {
    iVar5 = *(int *)param_1[1];
    iVar2 = param_1[9];
    do {
      if (iVar5 <= iVar2) break;
      iVar6 = FUN_00578410();
      if (iVar6 != 0) {
        return iVar6;
      }
      bVar7 = iVar2 != param_1[9];
      iVar2 = param_1[9];
    } while (bVar7);
    if (param_1[9] == iVar5) {
      piVar4 = _malloc(0x14);
      if (piVar4 != (int *)0x0) {
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        *piVar4 = param_1[5];
        piVar4[1] = 0x805;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),piVar4,0,7);
      }
      *param_1 = 3;
    }
  }
  return 0;
}

