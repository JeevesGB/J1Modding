// FUN_006a1ac0 at 006a1ac0

void FUN_006a1ac0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  iVar1 = *(int *)(param_1 + 0x13c);
  iVar3 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  *(undefined4 **)(param_1 + 0x1c8) = puVar2;
  *puVar2 = FUN_006a10f0;
  puVar2[2] = 0;
  puVar2[10] = iVar3;
  if (iVar1 == 2) {
    iVar1 = *(int *)(param_1 + 4);
    puVar2[1] = FUN_006a1110;
    puVar2[3] = FUN_006a1a70;
    uVar4 = (**(code **)(iVar1 + 4))(param_1,1,iVar3);
    puVar2[8] = uVar4;
    FUN_006a1010();
    return;
  }
  puVar2[1] = FUN_006a11e0;
  puVar2[3] = FUN_006a1220;
  puVar2[8] = 0;
  FUN_006a1010();
  return;
}

