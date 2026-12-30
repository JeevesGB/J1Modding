// FUN_00594690 at 00594690

void FUN_00594690(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 *puVar5;
  bool bVar6;
  
  FUN_00590700();
  iVar1 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  iVar2 = DAT_0075e02c + 1;
  bVar6 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = &PTR_FUN_006fb554;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x14] = iVar1;
  if (iVar1 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar1 + 2;
  in_EAX[0x15] = 0;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x18] = iVar2;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar1 + 3;
  in_EAX[0x19] = 0;
  if (iVar3 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = iVar3;
  if (iVar3 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x1d] = 0;
  in_EAX[0xe] = unaff_EBX;
  (**(code **)(*unaff_EBX + 4))();
  in_EAX[0xf] = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  in_EAX[99] = param_3;
  in_EAX[100] = param_4;
  in_EAX[0x65] = param_5;
  in_EAX[0x66] = param_6;
  in_EAX[0x10] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  in_EAX[0x11] = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  in_EAX[0x1e] = 0;
  puVar5 = in_EAX + 0x1f;
  for (iVar4 = 0x44; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = in_EAX + 0x67;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  FUN_005907e0(in_EAX,"ACTION_MAP");
  return;
}

