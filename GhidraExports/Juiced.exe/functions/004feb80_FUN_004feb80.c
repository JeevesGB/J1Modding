// FUN_004feb80 at 004feb80

int __fastcall FUN_004feb80(undefined4 param_1,int *param_2)

{
  uint in_EAX;
  
  if ((uint)(param_2[1] - *param_2 >> 6) <= in_EAX) {
    _puts("vector");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return in_EAX * 0x40 + *param_2;
}

