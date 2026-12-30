// FUN_005a1f60 at 005a1f60

void FUN_005a1f60(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float10 fVar4;
  int *local_18;
  
  FUN_005a21c0();
  (**(code **)(*local_18 + 8))();
  uVar2 = rdtsc();
  Sleep(100);
  uVar3 = rdtsc();
  fVar4 = (float10)(**(code **)(*local_18 + 4))();
  local_18[1] = local_18[1] + -1;
  DAT_0075e7ac = (uint)((int)uVar3 - (int)uVar2) / (uint)(int)ROUND(fVar4 * (float10)1e+06);
  uVar1 = local_18[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*local_18)(0);
      return;
    }
    (**(code **)*local_18)(1);
  }
  return;
}

