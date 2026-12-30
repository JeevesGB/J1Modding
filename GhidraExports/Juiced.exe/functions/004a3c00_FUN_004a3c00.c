// FUN_004a3c00 at 004a3c00

void __thiscall FUN_004a3c00(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  int unaff_retaddr;
  int iStack_4;
  
  iVar7 = FUN_004a6420();
  iVar7 = iVar7 + 0x1c + *(char *)(iVar7 + 0x55) * 0x38;
  iVar8 = FUN_004a6420();
  iVar6 = SUB_0075dc74;
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x330) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x24) + 0x330) = 0;
  iVar5 = DAT_00727c20;
  *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x330) = 0;
  puVar4 = *(undefined4 **)(iVar5 + 0x34);
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  *puVar4 = 0xffffffff;
  puVar4[1] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  DAT_00727c40 = 0;
  if (*(int *)(*(int *)(iVar5 + 4) + 0x618) != 0) {
    piVar1 = (int *)(iVar3 + 0x10);
    *piVar1 = *piVar1 + 1;
  }
  iVar3 = *(int *)(iVar5 + 8 + *(char *)(iVar8 + 0xc) * 4);
  iStack_4 = param_1;
  if (*(char *)(iVar8 + 6) == -1) {
    switch(*(undefined4 *)(iVar7 + 4)) {
    case 2:
      goto switchD_004a3d1d_caseD_3;
    case 3:
      *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 7;
      break;
    case 4:
      *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 5;
      break;
    case 5:
      iVar3 = *(int *)(iVar6 + 0x6c);
      bVar11 = DAT_0075df6c == 0;
      *(undefined4 *)(iVar3 + 4) = 6;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(uint *)(iVar3 + 0xc) = (uint)bVar11 * 2 + 1;
    }
    goto switchD_004a3d1d_default;
  }
  *(undefined4 *)(iVar3 + (*(char *)(iVar8 + 6) + 0x1b) * 0x1c) = 0xbf800000;
  switch(*(undefined4 *)(iVar3 + 0x2dc + *(char *)(iVar8 + 6) * 0x1c)) {
  case 0:
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 0;
    goto LAB_004a3d2a;
  case 1:
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 1;
LAB_004a3d2a:
    iStack_4 = *(int *)(iVar6 + 0x6c);
    *(float *)(iStack_4 + 0x74) = (float)*(int *)(iVar3 + 0x2e0 + *(char *)(iVar8 + 6) * 0x1c);
    *(undefined4 *)(iStack_4 + 0x7c) = 1;
    break;
  case 2:
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 2;
    iStack_4 = *(int *)(iVar6 + 0x6c);
    *(float *)(iStack_4 + 0x78) = (float)*(int *)(iVar3 + 0x2e0 + *(char *)(iVar8 + 6) * 0x1c);
    *(undefined4 *)(iStack_4 + 0x7c) = 1;
    break;
  case 3:
switchD_004a3d1d_caseD_3:
    *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 4;
  }
switchD_004a3d1d_default:
  *(int *)(*(int *)(iVar6 + 0x6c) + 0x50) = (int)*(char *)(iVar7 + 0x24);
  iVar3 = *(int *)(iVar6 + 0x6c);
  _strncpy((char *)(iVar3 + 0x10),&DAT_00710a3c + *(int *)(iVar7 + 0x1c) * 0x94,0x20);
  iVar5 = SUB_0075dc74;
  *(undefined1 *)(iVar3 + 0x2f) = 0;
  iVar3 = *(int *)(iVar5 + 0x6c);
  _strncpy((char *)(iVar3 + 0x30),&DAT_00710a7c + *(int *)(iVar7 + 0x1c) * 0x94,0x20);
  iVar5 = SUB_0075dc74;
  *(undefined1 *)(iVar3 + 0x4f) = 0;
  *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x58) = 1;
  cVar2 = *(char *)(iVar7 + 0x18);
  while (('\x04' < cVar2 && ((*(int *)(iVar8 + 0x7c) == 4 || (*(int *)(iVar8 + 0x7c) == 0))))) {
    uVar9 = _rand();
    iVar5 = SUB_0075dc74;
    *(uint *)(iVar8 + 0x7c) = uVar9 % 5;
    cVar2 = *(char *)(iVar7 + 0x18);
  }
  if ((('\x02' < *(char *)(iVar7 + 0x18)) && (*(int *)(iVar8 + 0x7c) == 4)) &&
     (*(int *)(iVar8 + 0x80) == 2)) {
    *(undefined4 *)(iVar8 + 0x80) = 1;
  }
  if (('\x04' < *(char *)(iVar7 + 0x18)) && (*(int *)(iVar8 + 0x80) == 2)) {
    *(undefined4 *)(iVar8 + 0x80) = 1;
  }
  *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x6c) = *(undefined4 *)(iVar8 + 0x7c);
  *(undefined4 *)(*(int *)(iVar5 + 0x6c) + 0x70) = *(undefined4 *)(iVar8 + 0x80);
  iVar7 = *(int *)(iVar5 + 0x6c);
  if (*(int *)(iVar7 + 4) == 6) {
    *(undefined4 *)(iVar7 + 0x54) = 0;
  }
  else {
    *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(*(int *)(iVar5 + 100) + 0x84);
  }
  FUN_005a86c0("CLICK",0x3f800000);
  iVar7 = *(int *)(unaff_retaddr + 0x40);
  if (*(int *)(iVar7 + 0xbc) == 0) {
    pcVar10 = "loading";
    *(undefined4 *)(iVar7 + 0xbc) = 1;
    do {
      cVar2 = *pcVar10;
      pcVar10[iVar7 + -0x6edc3c] = cVar2;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
  }
  if (*(int *)(iStack_4 + 4) == 2) {
    thunk_FUN_0040af85();
    *(undefined4 *)(*(int *)(param_2 + 0x60) + 0x10) = 1;
    return;
  }
  *(undefined4 *)(*(int *)(param_2 + 0x60) + 0x10) = 1;
  return;
}

