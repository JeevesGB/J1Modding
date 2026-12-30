// FUN_0051d5c0 at 0051d5c0

void __thiscall FUN_0051d5c0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  bool bVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puStack_8;
  
  unaff_EBX[7] = param_1;
  unaff_EBX[1] = 0xffffffff;
  *unaff_EBX = &PTR_FUN_006f7414;
  unaff_EBX[5] = 0;
  unaff_EBX[6] = in_EAX;
  piVar1 = unaff_EBX + 3;
  piVar9 = piVar1;
  (**(code **)*param_2)(piVar1,4);
  (**(code **)*param_2)(unaff_EBX + 4,4);
  puVar3 = unaff_EBX + 8;
  for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar3 = *puStack_8;
    puStack_8 = puStack_8 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)FUN_0059af90();
  uVar7 = *(uint *)(unaff_EBX[6] + 0x7c8);
  iVar6 = unaff_EBX[4];
  iVar2 = *piVar1;
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar10 = (undefined4 *)(uint)bVar8;
  iVar6 = (**(code **)(*(int *)*puVar3 + 4))
                    (((-(uint)((uVar7 & 1) != 0) & 0xfffffffd) + 4) * iVar6 * iVar2,8);
  if (iVar6 != 0) {
    if (piVar9 != (int *)0x0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_EBX[5] = iVar6;
    if ((*(byte *)(unaff_EBX[6] + 0x7c8) & 1) == 0) {
      uVar4 = FUN_0059b110(&stack0xfffffff0);
      pbVar5 = (byte *)FUN_0059ad80(unaff_EBX[4] * *piVar1,8,uVar4);
      if (unaff_ESI != 0) {
        FUN_00401420();
      }
      (**(code **)*puVar10)(pbVar5,unaff_EBX[4] * *piVar1);
      puVar3 = (undefined4 *)unaff_EBX[5];
      uVar7 = 0;
      if (unaff_EBX[4] * *piVar1 != 0) {
        do {
          *puVar3 = unaff_EBX[*pbVar5 + 8];
          uVar7 = uVar7 + 1;
          puVar3 = puVar3 + 1;
          pbVar5 = pbVar5 + 1;
        } while (uVar7 < (uint)(unaff_EBX[4] * *piVar1));
      }
      FUN_0059ade0();
      return;
    }
    (**(code **)*puVar10)(iVar6,unaff_EBX[4] * *piVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

