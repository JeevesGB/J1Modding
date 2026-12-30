// FUN_005913c0 at 005913c0

undefined4 __thiscall FUN_005913c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_3c;
  int *piStack_28;
  int *piStack_1c;
  int *apiStack_14 [2];
  int *apiStack_c [3];
  
  iVar2 = param_2;
  uStack_3c = 0;
  puVar4 = (undefined4 *)(param_1 + 4);
  (**(code **)(**(int **)(param_2 + 0x3c) + 0xc))(*(int **)(param_2 + 0x3c),puVar4);
  puVar1 = *(undefined4 **)(iVar2 + 0x44);
  if (puVar1 == *(undefined4 **)(iVar2 + 0x4c)) {
    FUN_00596120(puVar1,apiStack_c,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = apiStack_c[0];
    }
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 4;
  }
  puVar1 = *(undefined4 **)(iVar2 + 100);
  if (puVar1 == *(undefined4 **)(iVar2 + 0x6c)) {
    FUN_00566560(puVar1,puVar4,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *puVar4;
      puVar1[1] = *(undefined4 *)(param_1 + 8);
      puVar1[2] = *(undefined4 *)(param_1 + 0xc);
      puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    }
    *(int *)(iVar2 + 100) = *(int *)(iVar2 + 100) + 0x10;
  }
  uStack_3c = 0x2c;
  iVar3 = (**(code **)(*apiStack_c[0] + 0xc))(apiStack_c[0],&uStack_3c);
  if ((-1 < iVar3) && (((uint)&param_2 & 0x100) != 0)) {
    FUN_0059ad40("Found force feedback device!\n");
    puVar1 = *(undefined4 **)(iVar2 + 0x54);
    if (puVar1 == *(undefined4 **)(iVar2 + 0x5c)) {
      FUN_00596120(puVar1,apiStack_14,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = apiStack_14[0];
      }
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 4;
    }
  }
  (**(code **)(*apiStack_14[0] + 0x2c))(apiStack_14[0],&DAT_006e842c);
  (**(code **)(*piStack_1c + 0x34))(piStack_1c,*(undefined4 *)(DAT_0075e77c + 0xc),0x14);
  (**(code **)(*piStack_28 + 0x10))(piStack_28,&LAB_00590c30,iVar2,0);
  return 1;
}

