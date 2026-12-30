// FUN_00545df0 at 00545df0

void FUN_00545df0(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int in_EAX;
  int iVar5;
  float *pfVar6;
  float local_68 [5];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_28;
  float local_24;
  float local_20;
  
  if (*(int *)(in_EAX + 0x684) == 0x10000) {
    FUN_00545d50();
    pfVar6 = local_68;
    for (iVar5 = 0x1a; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = 0.0;
      pfVar6 = pfVar6 + 1;
    }
    local_68[0] = 4.2039e-45;
    iVar5 = 0;
    pfVar6 = (float *)(in_EAX + 0x70);
    do {
      local_20 = pfVar6[-10];
      local_68[1] = *pfVar6 * 0.00390625;
      local_28 = pfVar6[-0xc];
      local_24 = pfVar6[-0xb];
      local_68[3] = pfVar6[2] * 0.00390625;
      local_54 = 0x3f19999a;
      local_50 = 0x3f19999a;
      local_4c = 0x3f19999a;
      local_44 = *(float *)(in_EAX + 0x28) * 0.01;
      local_40 = *(float *)(in_EAX + 0x2c) * 0.01;
      local_3c = *(float *)(in_EAX + 0x30) * 0.01;
      local_68[2] = local_68[1];
      (**(code **)(**(int **)(in_EAX + 2000) + 0xcc))(*(int **)(in_EAX + 2000),iVar5,local_68);
      (**(code **)(**(int **)(in_EAX + 2000) + 0xd4))(*(int **)(in_EAX + 2000),iVar5,1);
      iVar5 = iVar5 + 1;
      pfVar6 = pfVar6 + 4;
    } while (iVar5 < 3);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x89,1);
    uVar1 = FUN_005c9ea0();
    uVar2 = FUN_005c9ea0();
    uVar3 = FUN_005c9ea0();
    uVar4 = FUN_005c9ea0();
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))
              (*(int **)(in_EAX + 2000),0x8b,CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),uVar4));
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x93,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x8e,0);
  }
  return;
}

