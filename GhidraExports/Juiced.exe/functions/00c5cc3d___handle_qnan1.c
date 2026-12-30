// __handle_qnan1 at 00c5cc3d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_qnan1
   
   Library: Visual Studio 2003 Release */

float10 __handle_qnan1(undefined4 param_1,double param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_00fc1570 == 0) {
    fVar1 = (float10)__umatherr(1,param_1,param_2,0,param_2,param_3);
    return fVar1;
  }
  _DAT_00f187e8 = 0x21;
  __ctrlfp();
  return (float10)param_2;
}

