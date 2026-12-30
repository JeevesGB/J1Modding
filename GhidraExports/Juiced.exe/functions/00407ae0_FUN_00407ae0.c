// FUN_00407ae0 at 00407ae0

float10 FUN_00407ae0(void)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = _rand();
  fVar2 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  return fVar2 * (float10)3.051851e-05;
}

