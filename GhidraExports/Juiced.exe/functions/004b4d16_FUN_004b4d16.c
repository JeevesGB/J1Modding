// FUN_004b4d16 at 004b4d16

void FUN_004b4d16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_ECX;
  int unaff_ESI;
  bool bVar7;
  float10 fVar8;
  
  iVar2 = thunk_FUN_01068ef0();
  *(undefined4 *)(unaff_ESI + 4) = param_2;
  *(undefined4 *)(unaff_ESI + 8) = *(undefined4 *)(iVar2 + 0x10);
  iVar6 = *(int *)(iVar2 + 0xc);
  uVar3 = _rand();
  *(uint *)(unaff_ESI + 0x1c) = iVar6 + (uVar3 % 5) * 100;
  if (*(int *)(unaff_ESI + 8) == 0) {
    uVar3 = _rand();
    if (0x32 < uVar3 % 100) {
      *(undefined4 *)(unaff_ESI + 8) = 1;
    }
    if (*(int *)(unaff_ESI + 8) == 0) {
      uVar3 = _rand();
      uVar3 = uVar3 % 0xf;
      goto LAB_004b4da2;
    }
  }
  uVar3 = _rand();
  uVar3 = uVar3 % 50000 + 5000;
LAB_004b4da2:
  *(uint *)(unaff_ESI + 0x14) = uVar3;
  if ((*(int *)(unaff_ESI + 8) == 1) && (*(int *)(iVar2 + 0x10) == 0)) {
    *(int *)(unaff_ESI + 0x1c) =
         (int)ROUND((float)(int)ROUND((float)*(int *)(unaff_ESI + 0x1c) * 0.8) -
                    (float)*(int *)(unaff_ESI + 0x14) * 0.1);
  }
  if (*(int *)(unaff_ESI + 0x14) < 0x4e21) {
    *(undefined4 *)(unaff_ESI + 0xc) = 0;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0xc) = 1;
  }
  uVar4 = FUN_0048ca80();
  *(undefined4 *)(unaff_ESI + 0x10) = uVar4;
  *(undefined4 *)(unaff_ESI + 0x28) = 0;
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  if ((extraout_ECX == 1) && (uVar3 = _rand(), 0x3c < uVar3 % 100)) {
    uVar3 = _rand();
    *(undefined4 *)(unaff_ESI + 0xc) = 2;
    *(uint *)(unaff_ESI + 0x24) = uVar3 % 3 + 1;
    uVar4 = FUN_00424210((float)*(int *)(unaff_ESI + 0x1c) * 0.9);
    *(undefined4 *)(unaff_ESI + 0x1c) = uVar4;
  }
  iVar6 = *(int *)(SUB_0075dc74 + 0x54);
  iVar2 = *(int *)(iVar6 + 0x14);
  iVar1 = *(int *)(iVar6 + 0x10);
  uVar3 = _rand();
  puVar5 = *(undefined4 **)(*(int *)(iVar6 + 0x10) + (uVar3 % (uint)(iVar2 - iVar1 >> 2)) * 4);
  *(undefined4 *)(unaff_ESI + 0x2c) = *puVar5;
  *(undefined4 *)(unaff_ESI + 0x30) = puVar5[1];
  *(undefined4 *)(unaff_ESI + 0x34) = puVar5[2];
  *(undefined4 *)(unaff_ESI + 0x38) = puVar5[3];
  *(undefined4 *)(unaff_ESI + 0x3c) = puVar5[4];
  uVar4 = *(undefined4 *)(unaff_ESI + 0x2c);
  *(undefined4 *)(unaff_ESI + 0x30) = uVar4;
  *(undefined4 *)(unaff_ESI + 0x34) = uVar4;
  *(undefined4 *)(unaff_ESI + 0x38) = 0;
  *(undefined4 *)(unaff_ESI + 0x3c) = 0;
  puVar5 = (undefined4 *)FUN_0059af90();
  bVar7 = DAT_0075e73c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar6 = (**(code **)(*(int *)*puVar5 + 4))(0xbc,8);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar7) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar6 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)thunk_FUN_0105cbb0();
  }
  uVar4 = thunk_FUN_01068ef0();
  *puVar5 = uVar4;
  if (*(int *)(unaff_ESI + 0x20) != 0) {
    FUN_0048ef20(puVar5,*(undefined4 *)(unaff_ESI + 0x28),0xffffffff);
  }
  fVar8 = (float10)FUN_0048e500();
  *(int *)(unaff_ESI + 0x18) = (int)ROUND((float)fVar8);
  FUN_00429dc0();
  FUN_0059ade0();
  return;
}

