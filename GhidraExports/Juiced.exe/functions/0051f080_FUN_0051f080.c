// FUN_0051f080 at 0051f080

void FUN_0051f080(int param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int *piStack_10;
  
  local_24 = 0;
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_006f747c;
    unaff_ESI[8] = &PTR_FUN_006ee1bc;
    unaff_ESI[9] = 1;
  }
  *unaff_ESI = &PTR_LAB_006fc804;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7478;
  *unaff_ESI = &PTR_LAB_006f745c;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7458;
  unaff_ESI[2] = in_EAX;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  *unaff_ESI = &PTR_LAB_006f7488;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7484;
  unaff_ESI[3] = *(undefined4 *)(in_EAX + 2000);
  puStack_28 = (undefined4 *)0x1;
  unaff_ESI[4] = 0;
  uStack_2c = 0x51f101;
  FUN_0051efc0();
  puStack_28 = &param_1;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  iVar1 = (**(code **)(*(int *)unaff_ESI[3] + 0x48))((int *)unaff_ESI[3]);
  if (iVar1 == 0) {
    (**(code **)(*piStack_10 + 0x30))(piStack_10,&uStack_34);
    unaff_ESI[6] = local_24;
    iVar1 = DAT_0075e0ec;
    unaff_ESI[7] = uStack_20;
    FUN_0051cd60(*(undefined4 *)(iVar1 + 0x204),uStack_18);
  }
  return;
}

