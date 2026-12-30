// FUN_00f5dca3 at 00f5dca3

void FUN_00f5dca3(void)

{
  undefined4 local_14 [3];
  char *local_8;
  
                    /* WARNING: Read-only address (ram,0x0042768c) is written */
  uRam0042768c = 0x948b0449;
  local_8 = (char *)0x421094;
  exception::exception((exception *)0x427680,&local_8);
                    /* WARNING: Read-only address (ram,0x00427680) is written */
  uRam00427680 = 0x42108c;
  _atexit((_func_4879 *)0x41ccbe);
  exception::exception((exception *)local_14,(exception *)0x427680);
  local_14[0] = 0x42108c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,&LAB_004229b8);
}

