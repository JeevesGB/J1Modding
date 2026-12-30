// FUN_004bd7e6 at 004bd7e6

void __fastcall FUN_004bd7e6(int param_1)

{
  int in_EAX;
  
  *(float *)(in_EAX + *(int *)(in_EAX + 0x708) * 4) = (float)*(int *)(*(int *)(param_1 + 4) + 0xc);
  *(float *)(in_EAX + 200 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0xc) + 0x70);
  *(float *)(in_EAX + 400 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x10) + 0x70);
  *(float *)(in_EAX + 600 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x14) + 0x70);
  *(float *)(in_EAX + 800 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x18) + 0x70);
  *(float *)(in_EAX + 1000 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x1c) + 0x70);
  *(float *)(in_EAX + 0x4b0 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x20) + 0x70);
  *(float *)(in_EAX + 0x578 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x24) + 0x70);
  *(float *)(in_EAX + 0x640 + *(int *)(in_EAX + 0x708) * 4) =
       (float)*(int *)(*(int *)(param_1 + 0x28) + 0x70);
  *(int *)(in_EAX + 0x708) = *(int *)(in_EAX + 0x708) + 1;
  if (*(int *)(in_EAX + 0x708) == 0x32) {
    *(undefined4 *)(in_EAX + 0x708) = 0;
  }
  return;
}

