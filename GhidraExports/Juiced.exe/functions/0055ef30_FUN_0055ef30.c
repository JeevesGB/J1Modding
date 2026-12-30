// FUN_0055ef30 at 0055ef30

uint __fastcall FUN_0055ef30(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_48 [18];
  
  piVar1 = param_1 + 0x48;
  iVar2 = param_1[0x49] - param_1[0x48] >> 0x1f;
  uVar3 = 0;
  if ((param_1[0x49] - param_1[0x48]) / 0x48 + iVar2 != iVar2) {
    piVar4 = (int *)*piVar1;
    do {
      if (*piVar4 == 0) break;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x12;
    } while (uVar3 < (uint)((param_1[0x49] - *piVar1) / 0x48));
  }
  if (uVar3 == (param_1[0x49] - *piVar1) / 0x48) {
    puVar6 = (undefined4 *)param_1[0x49];
    local_48[0] = 0;
    if (puVar6 != (undefined4 *)param_1[0x4b]) {
      if (puVar6 != (undefined4 *)0x0) {
        puVar5 = local_48;
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
      }
      param_1[0x49] = param_1[0x49] + 0x48;
      (**(code **)(*param_1 + 0x10))(uVar3);
      return uVar3;
    }
    FUN_0055f810(piVar1,puVar6,local_48,1,1);
  }
  (**(code **)(*param_1 + 0x10))(uVar3);
  return uVar3;
}

