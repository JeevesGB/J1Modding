// FUN_00513cc0 at 00513cc0

void FUN_00513cc0(void)

{
  int in_EAX;
  uint uVar1;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  uStack_84 = *(undefined4 *)(in_EAX + 2000);
  uStack_88 = 0x513d02;
  FUN_005046d0();
  uStack_84 = 0x513d25;
  FUN_005147a0();
  uStack_84 = 0x513d48;
  FUN_00514a50();
  uStack_84 = 0x513d69;
  FUN_00514b60();
  uStack_84 = *(undefined4 *)(in_EAX + 2000);
  uStack_88 = 0x513d8b;
  FUN_005046d0();
  uStack_84 = 0;
  uStack_88 = 0xff000000;
  piStack_8c = (int *)0x513d9d;
  FUN_00514e90();
  piStack_8c = *(int **)(in_EAX + 2000);
  uStack_84 = 1;
  uStack_88 = 0x23;
  uStack_90 = 0x513db0;
  (**(code **)(*piStack_8c + 0xe4))();
  piStack_98 = *(int **)(in_EAX + 2000);
  uStack_90 = 0;
  uStack_94 = 0x8c;
  uStack_9c = 0x513dc6;
  (**(code **)(*piStack_98 + 0xe4))();
  piStack_a4 = *(int **)(in_EAX + 2000);
  uStack_9c = 0;
  uStack_a0 = 0x30;
  uStack_a8 = 0x513dd9;
  (**(code **)(*piStack_a4 + 0xe4))();
  piStack_b0 = *(int **)(in_EAX + 2000);
  piStack_98 = (int *)0x0;
  uStack_a8 = 0;
  uStack_ac = 0x26;
  uStack_b4 = 0x513df7;
  (**(code **)(*piStack_b0 + 0xe4))();
  piStack_bc = *(int **)(in_EAX + 2000);
  uStack_b4 = 3;
  uStack_b8 = 0x16;
  uStack_c0 = 0x513e0a;
  (**(code **)(*piStack_bc + 0xe4))();
  uStack_c0 = 0x80;
  uStack_c4 = 0x18;
  (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000));
  (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x19,7);
  (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x17,4);
  (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),7,1);
  (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x1a,1);
  if (DAT_0075e14c != (int *)0x0) {
    (**(code **)(*DAT_0075e14c + 0x18))();
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    (*DAT_0075e158)();
  }
  uVar1 = 0;
  do {
    (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),uVar1,0x18,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  uStack_b8 = 0x3f800000;
  uStack_b4 = 0;
  piStack_b0 = (int *)0x0;
  uStack_ac = 0;
  uStack_a8 = 0;
  piStack_a4 = (int *)0x3f800000;
  uStack_a0 = 0;
  uStack_9c = 0;
  piStack_98 = (int *)0x0;
  uStack_94 = 0;
  uStack_90 = 0x3f800000;
  piStack_8c = (int *)0x0;
  uStack_88 = 0;
  uStack_84 = 0;
  (**(code **)(**(int **)(in_EAX + 2000) + 0xb0))(*(int **)(in_EAX + 2000),0x100,&uStack_b8);
  (**(code **)(**(int **)(in_EAX + 2000) + 0xb0))(*(int **)(in_EAX + 2000),2,&uStack_c4);
  return;
}

