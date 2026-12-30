// FUN_004f7380 at 004f7380

void __fastcall FUN_004f7380(int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (7 < in_EAX) {
    in_EAX = 7;
  }
  *(undefined4 *)(param_1 + 0x36c) = *(undefined4 *)(param_1 + 0x368);
  *(uint *)(param_1 + 0x368) = in_EAX;
  switch(in_EAX) {
  case 0:
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 200) + 0x128);
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x370) = 0;
    goto switchD_004f73a7_default;
  case 2:
    uVar1 = **(undefined4 **)(*(int *)(param_1 + 200) + 300);
    break;
  case 3:
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 200) + 300) + 4);
    break;
  case 4:
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 200) + 300) + 8);
    break;
  case 5:
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 200) + 300) + 0xc);
    break;
  case 6:
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 200) + 300) + 0x10);
    break;
  case 7:
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 200) + 300) + 0x14);
    break;
  default:
    goto switchD_004f73a7_default;
  }
  *(undefined4 *)(param_1 + 0x370) = uVar1;
switchD_004f73a7_default:
  if (*(float *)(param_1 + 0x370) == 0.0) {
    *(undefined4 *)(param_1 + 0x374) = 0;
    return;
  }
  *(float *)(param_1 + 0x374) = 1.0 / *(float *)(param_1 + 0x370);
  return;
}

