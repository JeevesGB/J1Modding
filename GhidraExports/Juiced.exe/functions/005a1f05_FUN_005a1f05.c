// FUN_005a1f05 at 005a1f05

float10 __fastcall FUN_005a1f05(undefined4 param_1,int param_2)

{
  uint in_EAX;
  float10 fVar1;
  
  fVar1 = (float10)(param_2 * 1000000);
  if (param_2 * 1000000 < 0) {
    fVar1 = fVar1 + (float10)4.2949673e+09;
  }
  return (-(float10)(longlong)(((ulonglong)in_EAX & 0x80000000) << 0x20) +
         (float10)(CONCAT44(in_EAX,param_1) & 0x7fffffffffffffff)) / fVar1;
}

