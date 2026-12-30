// FUN_006430f5 at 006430f5

void FUN_006430f5(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x40) != (code *)0x0) {
    (**(code **)(param_1 + 0x40))(param_1,param_2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_006b1104(param_1,1);
}

