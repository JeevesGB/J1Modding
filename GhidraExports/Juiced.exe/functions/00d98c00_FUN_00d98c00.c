// FUN_00d98c00 at 00d98c00

void FUN_00d98c00(int param_1,int param_2)

{
  undefined4 local_c;
  
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    *(undefined1 *)(param_2 + local_c) = *(undefined1 *)(param_1 + local_c);
  }
  return;
}

