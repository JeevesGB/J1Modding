// FUN_005586d6 at 005586d6

void FUN_005586d6(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_EBX;
  int iVar5;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  bool bVar6;
  int in_stack_00000010;
  int in_stack_00000028;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  while( true ) {
    iVar3 = in_stack_00000010 * 8;
    (**(code **)*unaff_EBP)();
    FUN_00515280();
    FUN_0059ade0();
    (**(code **)*unaff_EBP)();
    (**(code **)*unaff_EBP)();
    iStack_20 = unaff_EBX + *(int *)(unaff_ESI + 0x50) + 0x6c;
    iStack_30 = *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0x204);
    uStack_24 = 1;
    iStack_28 = 0;
    uStack_2c = 8;
    iStack_34 = 0x558750;
    FUN_0051cea0();
    iVar5 = unaff_EBX + 0x74;
    if (*(uint *)(unaff_ESI + 0x54) <= iVar3 + 1U) {
      iStack_20 = unaff_ESI + 0x18;
      uStack_24 = 0x558774;
      (**(code **)*unaff_EBP)();
      uStack_24 = 0xc;
      iStack_28 = unaff_ESI + 0x2c;
      uStack_2c = 0x558781;
      (**(code **)*unaff_EBP)();
      uStack_2c = 0xc;
      iStack_30 = unaff_ESI + 0x3c;
      iStack_34 = 0x55878e;
      (**(code **)*unaff_EBP)();
      return;
    }
    iStack_20 = *(int *)(unaff_ESI + 0x50) + iVar5;
    uStack_24 = 0x55852f;
    (**(code **)*unaff_EBP)();
    iStack_28 = unaff_EBX + 0x94 + *(int *)(unaff_ESI + 0x50);
    uStack_24 = 4;
    uStack_2c = 0x558540;
    (**(code **)*unaff_EBP)();
    iStack_30 = unaff_EBX + 0x98 + *(int *)(unaff_ESI + 0x50);
    uStack_2c = 4;
    iStack_34 = 0x558551;
    (**(code **)*unaff_EBP)();
    iStack_38 = unaff_EBX + 0x9c + *(int *)(unaff_ESI + 0x50);
    iStack_34 = 4;
    uStack_3c = 0x558562;
    (**(code **)*unaff_EBP)();
    iStack_40 = unaff_EBX + 0xa0 + *(int *)(unaff_ESI + 0x50);
    uStack_3c = 0x14;
    uStack_44 = 0x558573;
    (**(code **)*unaff_EBP)();
    iStack_48 = unaff_EBX + 0xb4 + *(int *)(unaff_ESI + 0x50);
    uStack_44 = 0xc;
    uStack_4c = 0x558584;
    (**(code **)*unaff_EBP)();
    iStack_50 = unaff_EBX + 0xc0 + *(int *)(unaff_ESI + 0x50);
    uStack_4c = 0xc;
    uStack_54 = 0x558595;
    (**(code **)*unaff_EBP)();
    iStack_58 = unaff_EBX + 0xcc + *(int *)(unaff_ESI + 0x50);
    uStack_54 = 4;
    uStack_5c = 0x5585a6;
    (**(code **)*unaff_EBP)();
    uStack_5c = 4;
    (**(code **)*unaff_EBP)(unaff_EBX + 0xd0 + *(int *)(unaff_ESI + 0x50));
    (**(code **)*unaff_EBP)(unaff_EBX + 0xd4 + *(int *)(unaff_ESI + 0x50),4);
    piVar2 = (int *)(iVar5 + *(int *)(unaff_ESI + 0x50));
    if ((*(byte *)(unaff_EBX + 0xd4 + *(int *)(unaff_ESI + 0x50)) & 4) != 0) {
      *(undefined4 *)(unaff_ESI + 0x58) = 1;
    }
    *piVar2 = *(int *)(iStack_34 + *(int *)(iStack_30 + *piVar2 * 4) * 4);
    if (*(int *)(iVar5 + *(int *)(unaff_ESI + 0x50)) != 0) {
      iVar3 = *(int *)(iVar5 + *(int *)(unaff_ESI + 0x50));
      iVar1 = *(int *)(*(int *)(iVar3 + 4) + 4);
      EnterCriticalSection(DAT_0079d2b0);
      piVar2 = (int *)(iVar1 + iVar3 + 8);
      *piVar2 = *piVar2 + 1;
      LeaveCriticalSection(DAT_0079d2b0);
    }
    iVar3 = *(int *)(iVar5 + *(int *)(unaff_ESI + 0x50));
    piVar2 = (int *)FUN_00525210();
    iVar3 = (**(code **)(*piVar2 + 4))(*(undefined4 *)(iVar3 + 8));
    *(uint *)(unaff_ESI + 0xc) = *(uint *)(unaff_ESI + 0xc) | *(uint *)(iVar3 + 0x20);
    (**(code **)*unaff_EBP)(&uStack_5c,4);
    puVar4 = (undefined4 *)FUN_0059b110();
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar4 + 4))();
    if (iVar3 == 0) break;
    if (in_stack_00000028 != 0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    unaff_EBX = iVar5;
    if (bVar6) {
      FUN_00401420();
      FUN_004204e4();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

