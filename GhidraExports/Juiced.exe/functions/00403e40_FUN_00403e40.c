// FUN_00403e40 at 00403e40

void FUN_00403e40(void)

{
  undefined4 *puVar1;
  int *in_EAX;
  
  *(undefined4 *)(*in_EAX + 0x22c) = 1;
  *(undefined4 *)(*in_EAX + 0x230) = 2;
  *(undefined4 *)(*in_EAX + 0x224) = 0x3f000000;
  *(undefined4 *)(*in_EAX + 0x228) = 0x3f000000;
  if (in_EAX[0x29] != 0) {
    puVar1 = (undefined4 *)in_EAX[0x74];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    if ((int *)puVar1[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[8] + 0xc))();
    }
    FUN_00458530(0);
    FUN_00401f90();
    FUN_00403740(in_EAX[0x4b],in_EAX[0x4c],in_EAX[0x4d],in_EAX[0x4e]);
  }
  FUN_00405db0(in_EAX[7]);
  FUN_00403b00();
  (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*in_EAX + 0x14))((float)in_EAX[0x2e] * 1.1623551,0);
  in_EAX[0x29] = 0;
  return;
}

