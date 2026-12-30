// FUN_00642260 at 00642260

void FUN_00642260(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0xac);
  *(undefined4 **)(param_1 + 0x1bc) = puVar1;
  *puVar1 = FUN_00642220;
  puVar1[1] = FUN_00641d80;
  puVar1[2] = FUN_00642090;
  puVar1[7] = FUN_00641b20;
  puVar1[0x18] = 0;
  puVar2 = puVar1 + 0x19;
  iVar3 = 0x10;
  do {
    puVar2[-0x11] = FUN_00641b20;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1[8] = FUN_006419b0;
  puVar1[0x16] = FUN_006419b0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[6] = 0;
  puVar1[0x29] = 0;
  return;
}

