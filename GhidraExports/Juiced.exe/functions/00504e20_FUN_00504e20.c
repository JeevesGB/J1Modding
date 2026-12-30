// FUN_00504e20 at 00504e20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00504e20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool bVar5;
  int iVar6;
  undefined4 **ppuVar7;
  undefined4 *puStack_58;
  float *pfStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_8;
  
  unaff_ESI[5] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f6084;
  iVar2 = (**(code **)*param_1)();
  if (iVar2 == 0) {
    *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x40;
    return;
  }
  puStack_28 = (undefined4 *)&DAT_00000004;
  puStack_30 = (undefined4 *)0x504e6c;
  piStack_2c = unaff_ESI + 7;
  (**(code **)*puStack_8)();
  puStack_30 = (undefined4 *)&DAT_00000004;
  puStack_38 = (undefined4 *)0x504e7a;
  piStack_34 = unaff_ESI + 8;
  (**(code **)*unaff_EDI)();
  puStack_38 = (undefined4 *)&DAT_00000004;
  puStack_3c = unaff_ESI + 9;
  puStack_40 = (undefined4 *)0x504e88;
  (*(code *)*puRam00000000)();
  puStack_40 = (undefined4 *)&DAT_00000004;
  puStack_44 = unaff_ESI + 10;
  puStack_48 = (undefined4 *)0x504e96;
  (**(code **)*unaff_EBX)();
  puStack_48 = (undefined4 *)&DAT_00000004;
  puStack_4c = unaff_ESI + 0xb;
  uStack_50 = 0x504ea4;
  (**(code **)*puStack_28)();
  uStack_50 = 0x10;
  puStack_58 = (undefined4 *)0x504eb2;
  pfStack_54 = (float *)(unaff_ESI + 0xc);
  (**(code **)*puStack_30)();
  puStack_58 = (undefined4 *)0x10;
  (**(code **)*puStack_38)(unaff_ESI + 0x10);
  (**(code **)*puStack_40)(&puStack_4c);
  ppuVar7 = &puStack_58;
  (**(code **)*puStack_48)(ppuVar7);
  iVar2 = unaff_ESI[7];
  puStack_58 = (undefined4 *)unaff_ESI[8];
  unaff_ESI[0x14] = (int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6;
  unaff_ESI[0x16] = ((float)unaff_ESI[0x10] - (float)unaff_ESI[0xc]) / (float)iVar2;
  unaff_ESI[0x17] = ((float)unaff_ESI[0x12] - (float)unaff_ESI[0xe]) / (float)(int)puStack_58;
  unaff_ESI[0x15] = (int)((int)puStack_58 + ((int)puStack_58 >> 0x1f & 0x3fU)) >> 6;
  puVar3 = (undefined4 *)FUN_0059af90();
  iVar2 = unaff_ESI[0x14];
  iVar6 = unaff_ESI[0x15];
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar3 + 4))(iVar2 * iVar6 * 4,8);
  if (iVar2 != 0) {
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar6 = unaff_ESI[0x14] * unaff_ESI[0x15] * 4;
    unaff_ESI[0x18] = iVar2;
    (**(code **)*puStack_58)(iVar2);
    uVar4 = FUN_0059af90();
    uVar4 = FUN_0059ad80((int)ppuVar7 * 8,8,uVar4);
    unaff_ESI[3] = uVar4;
    unaff_ESI[4] = 0xff;
    (*(code *)*_DAT_00000004)(uVar4,(int)ppuVar7 * 8);
    if (iVar6 != 0) {
      uVar4 = FUN_0059af90();
      uVar4 = FUN_0059ad80(iVar6 << 4,8,uVar4);
      unaff_ESI[6] = 0xff;
      unaff_ESI[5] = uVar4;
      (*(code *)*_DAT_00000004)(uVar4,iVar6 << 4);
    }
    iVar2 = *(int *)(_DAT_00000008 + 4);
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
    uVar1 = *(uint *)(iVar2 + 0xc);
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (*(code *)**(undefined4 **)(iVar2 + 8))(0);
        return;
      }
      (*(code *)**(undefined4 **)(iVar2 + 8))(1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

