// FUN_0069d240 at 0069d240

void FUN_0069d240(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar7 = param_1;
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x1b0) = puVar4;
  *puVar4 = FUN_0069c350;
  puVar4[2] = FUN_0069d1e0;
  puVar4[0x1c] = 0;
  if (param_2 == (undefined4 *)0x0) {
    iVar7 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar4[9] = iVar7 + 0x80;
    puVar4[10] = iVar7 + 0x100;
    puVar4[0xb] = iVar7 + 0x180;
    puVar4[0xc] = iVar7 + 0x200;
    puVar4[0xd] = iVar7 + 0x280;
    puVar4[0xe] = iVar7 + 0x300;
    puVar4[8] = iVar7;
    puVar4[0xf] = iVar7 + 0x380;
    puVar4[0x10] = iVar7 + 0x400;
    puVar4[0x11] = iVar7 + 0x480;
    puVar4[4] = 0;
    puVar4[1] = &LAB_0051f290;
    puVar4[3] = FUN_0069c370;
    return;
  }
  piVar9 = (int *)(param_1 + 0x24);
  piVar1 = (int *)(param_1 + 0xdc);
  param_1 = 0;
  if (0 < *piVar9) {
    param_2 = puVar4 + 0x12;
    piVar9 = (int *)(*piVar1 + 0xc);
    do {
      iVar2 = *piVar9;
      iVar8 = iVar2;
      if (*(int *)(iVar7 + 0xe0) != 0) {
        iVar8 = iVar2 * 3;
      }
      iVar3 = *(int *)(iVar7 + 4);
      uVar5 = FUN_00674a40(piVar9[5],iVar2);
      uVar6 = FUN_00674a40(piVar9[4],piVar9[-1]);
      uVar5 = (**(code **)(iVar3 + 0x14))(iVar7,1,1,uVar6,uVar5,iVar8);
      *param_2 = uVar5;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      piVar9 = piVar9 + 0x15;
    } while (param_1 < *(int *)(iVar7 + 0x24));
  }
  puVar4[1] = FUN_0069c5e0;
  puVar4[3] = FUN_0069c800;
  puVar4[4] = puVar4 + 0x12;
  return;
}

