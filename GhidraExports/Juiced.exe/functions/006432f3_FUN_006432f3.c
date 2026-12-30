// FUN_006432f3 at 006432f3

void FUN_006432f3(undefined4 param_1,undefined4 *param_2)

{
  FUN_00675f43(param_1);
  FUN_006763a4(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 6),
               *(undefined1 *)((int)param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x1a),
               *(undefined1 *)((int)param_2 + 0x1b),*(undefined1 *)(param_2 + 7));
  if ((*(byte *)(param_2 + 2) & 8) == 0) {
    if (*(char *)((int)param_2 + 0x19) == '\x03') {
      FUN_006430f5(param_1,"Valid palette required for paletted images\n");
    }
  }
  else {
    FUN_00675f69(param_1,param_2[4],*(undefined2 *)(param_2 + 5));
  }
  return;
}

