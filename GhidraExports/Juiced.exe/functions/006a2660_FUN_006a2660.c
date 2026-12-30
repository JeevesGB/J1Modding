// FUN_006a2660 at 006a2660

void FUN_006a2660(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar8 = param_1;
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x68);
  *(undefined4 **)(param_1 + 0x160) = puVar4;
  *puVar4 = FUN_006a2590;
  if (param_2 == (undefined4 *)0x0) {
    iVar8 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar4[7] = iVar8 + 0x80;
    puVar4[8] = iVar8 + 0x100;
    puVar4[9] = iVar8 + 0x180;
    puVar4[10] = iVar8 + 0x200;
    puVar4[0xb] = iVar8 + 0x280;
    puVar4[0xc] = iVar8 + 0x300;
    puVar4[6] = iVar8;
    puVar4[0xd] = iVar8 + 0x380;
    puVar4[0xe] = iVar8 + 0x400;
    puVar4[0xf] = iVar8 + 0x480;
    puVar4[0x10] = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x3c);
    piVar2 = (int *)(param_1 + 0x44);
    param_1 = 0;
    if (0 < *piVar1) {
      param_2 = puVar4 + 0x10;
      puVar4 = (undefined4 *)(*piVar2 + 0xc);
      do {
        uVar7 = *puVar4;
        iVar3 = *(int *)(iVar8 + 4);
        uVar5 = FUN_00674a40(puVar4[5],uVar7);
        uVar6 = FUN_00674a40(puVar4[4],puVar4[-1]);
        uVar7 = (**(code **)(iVar3 + 0x14))(iVar8,1,0,uVar6,uVar5,uVar7);
        *param_2 = uVar7;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 0x15;
      } while (param_1 < *(int *)(iVar8 + 0x3c));
      return;
    }
  }
  return;
}

