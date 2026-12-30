// FUN_00c393f0 at 00c393f0

int FUN_00c393f0(int param_1,int param_2)

{
  int local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    for (local_8 = 0; *(char *)(param_2 + local_8) != '\0'; local_8 = local_8 + 1) {
      *(undefined1 *)(param_1 + local_8) = *(undefined1 *)(param_2 + local_8);
    }
    *(undefined1 *)(param_1 + local_8) = 0;
  }
  return param_1;
}

