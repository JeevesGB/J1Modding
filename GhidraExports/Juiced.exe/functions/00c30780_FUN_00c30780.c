// FUN_00c30780 at 00c30780

void FUN_00c30780(undefined4 *param_1)

{
  int local_c;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x44646441;
    param_1[1] = param_1[1] & 0xff;
    *(uint *)((int)param_1 + 0x56) = *(uint *)((int)param_1 + 0x56) ^ 0xacddddca;
    for (local_c = 8; local_c < 0x4a; local_c = local_c + 1) {
      *(byte *)((int)param_1 + local_c) =
           *(byte *)((int)param_1 + local_c) ^ (byte)(local_c << ((byte)(local_c % 3) & 0x1f));
    }
  }
  return;
}

