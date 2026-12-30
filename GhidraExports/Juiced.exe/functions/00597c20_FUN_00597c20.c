// FUN_00597c20 at 00597c20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall FUN_00597c20(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
  uint uStack_58;
  int iStack_54;
  undefined4 auStack_50 [18];
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = DAT_0070374c;
  if (param_1[5] == 0) {
    return DAT_0070374c;
  }
  iVar3 = 2;
  bVar10 = true;
  piVar6 = (int *)(param_2 + 1);
  piVar9 = param_1 + 0x3a;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar10 = *piVar6 == *piVar9;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  } while (bVar10);
  if (!bVar10) {
    return 0;
  }
  iVar3 = (**(code **)(*param_1 + 0x14))(param_2);
  piVar6 = param_1 + 0x19;
  uVar2 = (param_1[0x1a] - param_1[0x19]) / 0x50;
  bVar10 = false;
  uStack_58 = 0;
  if (uVar2 != 0) {
    iVar5 = 0;
    do {
      if (bVar10) goto LAB_00597d5f;
      puVar8 = (undefined4 *)(*piVar6 + iVar5);
      iVar1 = FUN_005975a0();
      if (iVar1 != 0) {
        puVar7 = (undefined4 *)(param_2 + 0xc);
        for (iVar1 = 0x12; puVar8 = puVar8 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)(*piVar6 + 0x4c + iVar5) = 0;
        bVar10 = true;
      }
      uVar2 = (param_1[0x1a] - *piVar6) / 0x50;
      uStack_58 = uStack_58 + 1;
      iVar5 = iVar5 + 0x50;
    } while (uStack_58 < uVar2);
    if (bVar10) goto LAB_00597d5f;
  }
  if (iVar3 != -1) {
    piVar9 = (int *)(DAT_0079d29c + iVar3 * 0x18);
    *piVar9 = *piVar9 + 1;
  }
  iVar1 = param_1[0x1a];
  iVar5 = param_1[0x1c];
  puVar8 = (undefined4 *)(param_2 + 0xc);
  puVar7 = auStack_50;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar7 = puVar7 + 1;
  }
  uStack_8 = 0;
  iStack_54 = iVar3;
  if (iVar1 == iVar5) {
    uVar2 = FUN_00599840(piVar6,iVar1,&iStack_54,1,1);
  }
  else {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00599c10(&iStack_54);
    }
    param_1[0x1a] = param_1[0x1a] + 0x50;
  }
LAB_00597d5f:
  iVar5 = DAT_0079d29c;
  if (iVar3 != -1) {
    piVar6 = (int *)(DAT_0079d29c + iVar3 * 0x18);
    *piVar6 = *piVar6 + -1;
    uVar2 = iVar5 + iVar3 * 0x18;
  }
  return uVar2;
}

