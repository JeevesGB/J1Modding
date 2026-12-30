// FUN_00599960 at 00599960

void FUN_00599960(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_EDI;
  uint local_4;
  
  uVar5 = (uint)param_3;
  local_4 = (unaff_EDI[1] - *unaff_EDI) / 0xc;
  puVar3 = (uint *)&param_3;
  if (param_3 <= local_4) {
    puVar3 = &local_4;
  }
  uVar6 = *puVar3 + local_4;
  local_4 = uVar6;
  if (uVar6 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_004eea60(uVar6 * 0xc);
  }
  puVar2 = puVar1;
  for (puVar4 = (undefined4 *)*unaff_EDI; puVar4 != param_1; puVar4 = puVar4 + 3) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2[2] = puVar4[2];
      uVar6 = local_4;
    }
    puVar2 = puVar2 + 3;
  }
  if (uVar5 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    puVar2 = puVar2 + 3;
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_2;
        puVar2[1] = param_2[1];
        puVar2[2] = param_2[2];
      }
      puVar2 = puVar2 + 3;
    }
  }
  param_3 = puVar1;
  if (param_4 == '\0') {
    puVar2 = (undefined4 *)FUN_00599ba0();
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = (int)puVar2;
  *unaff_EDI = (int)puVar1;
  unaff_EDI[3] = (int)(puVar1 + uVar6 * 3);
  return;
}

