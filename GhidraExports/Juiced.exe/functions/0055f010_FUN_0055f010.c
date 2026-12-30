// FUN_0055f010 at 0055f010

uint __fastcall FUN_0055f010(int *param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_retaddr;
  undefined4 local_48 [18];
  
  piVar1 = param_1 + 0x48;
  iVar3 = param_1[0x49] - param_1[0x48] >> 0x1f;
  uVar6 = 0;
  if ((param_1[0x49] - param_1[0x48]) / 0x48 + iVar3 != iVar3) {
    piVar7 = (int *)*piVar1;
    do {
      if (*piVar7 == 0) break;
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 0x12;
    } while (uVar6 < (uint)((param_1[0x49] - *piVar1) / 0x48));
  }
  if (uVar6 == (param_1[0x49] - *piVar1) / 0x48) {
    puVar9 = (undefined4 *)param_1[0x49];
    local_48[0] = 0;
    if (puVar9 == (undefined4 *)param_1[0x4b]) {
      FUN_0055f810(piVar1,puVar9,local_48,1,1);
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        puVar8 = local_48;
        for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      param_1[0x49] = param_1[0x49] + 0x48;
    }
  }
  (**(code **)(*param_1 + 0x10))(uVar6);
  *(undefined4 *)(uVar6 * 0x48 + 4 + *piVar1) = *(undefined4 *)(unaff_retaddr + 4);
  psVar4 = (short *)(unaff_retaddr + 8);
  psVar5 = (short *)(uVar6 * 0x48 + 8 + *piVar1);
  sVar2 = *psVar4;
  while (sVar2 != 0) {
    psVar4 = psVar4 + 1;
    *psVar5 = sVar2;
    psVar5 = psVar5 + 1;
    sVar2 = *psVar4;
  }
  *psVar5 = 0;
  return uVar6;
}

