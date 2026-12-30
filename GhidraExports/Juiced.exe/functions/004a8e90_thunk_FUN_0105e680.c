// thunk_FUN_0105e680 at 004a8e90

bool __fastcall thunk_FUN_0105e680(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  
  iVar7 = 0;
  pcVar6 = (char *)(param_1 + 0xf);
  piVar4 = (int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x34);
  iVar5 = 2;
  do {
    iVar3 = (int)pcVar6[-1];
    if (iVar3 != -1) {
      piVar2 = (int *)piVar4[-0xd];
      if (iVar3 < piVar4[-0xc] - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        iVar7 = iVar7 + 1;
      }
    }
    iVar3 = (int)*pcVar6;
    if (iVar3 != -1) {
      piVar2 = (int *)piVar4[-7];
      if (iVar3 < piVar4[-6] - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        iVar7 = iVar7 + 1;
      }
    }
    iVar3 = (int)pcVar6[1];
    if (iVar3 != -1) {
      piVar2 = (int *)piVar4[-1];
      if (iVar3 < *piVar4 - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        iVar7 = iVar7 + 1;
      }
    }
    iVar3 = (int)pcVar6[2];
    if (iVar3 != -1) {
      piVar2 = (int *)piVar4[5];
      if (iVar3 < piVar4[6] - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        iVar7 = iVar7 + 1;
      }
    }
    iVar3 = (int)pcVar6[3];
    if (iVar3 != -1) {
      piVar2 = (int *)piVar4[0xb];
      if (iVar3 < piVar4[0xc] - (int)piVar2 >> 2) {
        cVar1 = *(char *)(piVar2[iVar3] + 0x2b);
      }
      else {
        cVar1 = *(char *)(*piVar2 + 0x2b);
      }
      if (cVar1 == '\x03') {
        iVar7 = iVar7 + 1;
      }
    }
    pcVar6 = pcVar6 + 5;
    piVar4 = piVar4 + 0x1e;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 3 < iVar7;
}

