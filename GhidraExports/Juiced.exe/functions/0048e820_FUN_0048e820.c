// FUN_0048e820 at 0048e820

float10 FUN_0048e820(void)

{
  int iVar1;
  int unaff_ESI;
  float10 fVar2;
  float local_8;
  int local_4;
  
  if (*(int *)(unaff_ESI + 0xb4) == 0) {
    local_8 = 0.0;
  }
  else {
    fVar2 = (float10)FUN_00557730();
    local_8 = (float)fVar2;
  }
  iVar1 = FUN_0048d090();
  local_8 = (float)iVar1 * local_8 * 0.1;
  if (0.1 < *(float *)(unaff_ESI + 0x7c)) {
    fVar2 = (float10)FUN_0048ead0();
    local_4 = (int)ROUND((float)fVar2);
    local_8 = (float)local_4 + local_8;
  }
  if (0.1 < *(float *)(unaff_ESI + 0x74)) {
    fVar2 = (float10)FUN_0048ea30();
    local_4 = (int)ROUND((float)fVar2);
    local_8 = (float)local_4 + local_8;
  }
  if (*(int *)(unaff_ESI + 0x84) != 0x41700000) {
    fVar2 = (float10)FUN_0048e9b0();
    local_4 = (int)ROUND((float)fVar2);
    local_8 = (float)local_4 + local_8;
  }
  if ((0.0 < local_8) && (local_8 < 500.0)) {
    return (float10)500.0;
  }
  if (25000.0 < local_8) {
    return (float10)25000.0;
  }
  return (float10)local_8;
}

