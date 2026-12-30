// FUN_00615025 at 00615025

int __thiscall FUN_00615025(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  uVar1 = FUN_005dcaf4(param_2);
  if (uVar1 == 0) {
    iVar2 = -0x7789f4a7;
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 8);
    iVar2 = FUN_00614d06(uVar1,puVar7);
    if (-1 < iVar2) {
      puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar7 + 0xc))((int *)*puVar7);
      for (uVar6 = uVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      iVar2 = FUN_004eea60(0x20);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00613f9d();
      }
      if (iVar4 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        piVar8 = (int *)*puVar7;
        uVar5 = (**(code **)(*piVar8 + 0xc))(piVar8,param_1 + 0xc);
        iVar2 = FUN_00613fbe(uVar5,piVar8);
        if (iVar2 < 0) {
          FUN_005dcf4e(1);
        }
        else {
          *(int *)(param_1 + 0x10) = iVar4;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}

