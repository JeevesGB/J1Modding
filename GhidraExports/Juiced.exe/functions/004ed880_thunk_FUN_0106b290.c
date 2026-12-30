// thunk_FUN_0106b290 at 004ed880

undefined4 __thiscall
thunk_FUN_0106b290(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int *param_8)

{
  int *in_EAX;
  
  if (in_EAX[0x13] == 0) {
    return 0;
  }
  if ((in_EAX[0xd] - in_EAX[0xc] >> 4 != 0) &&
     (param_1 < (uint)(((int *)in_EAX[0xc])[1] - *(int *)in_EAX[0xc] >> 2))) {
    *param_2 = *(undefined4 *)(in_EAX[8] + param_1 * 4);
    *param_3 = *(undefined4 *)(*in_EAX + param_1 * 4);
    *param_4 = *(undefined4 *)(in_EAX[4] + param_1 * 8);
    *param_5 = *(undefined4 *)(*(int *)in_EAX[0xc] + param_1 * 4);
    *param_6 = *(undefined4 *)(*(int *)(in_EAX[0xc] + 0x10) + param_1 * 4);
    *param_7 = *(undefined4 *)(*(int *)(in_EAX[0xc] + 0x20) + param_1 * 4);
    *param_8 = in_EAX[0x12];
    return 1;
  }
  return 0;
}

