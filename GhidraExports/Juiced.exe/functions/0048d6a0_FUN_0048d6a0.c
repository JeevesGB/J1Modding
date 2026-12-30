// FUN_0048d6a0 at 0048d6a0

int FUN_0048d6a0(void)

{
  int iVar1;
  float10 fVar2;
  undefined4 local_8;
  
  iVar1 = FUN_0048cc40();
  fVar2 = (float10)FUN_0048e820();
  local_8 = (float)((float10)((float)iVar1 * 0.7) - fVar2 * (float10)3.0);
  iVar1 = FUN_0048cc40();
  if (local_8 < (float)iVar1 * 0.2) {
    iVar1 = FUN_0048cc40();
    local_8 = (float)iVar1 * 0.2;
  }
  return (int)ROUND(local_8);
}

