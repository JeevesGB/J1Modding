// FUN_00c2f9a0 at 00c2f9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c2f9a0(void)

{
  int iVar1;
  
  iVar1 = (*(int *)(&DAT_00f93088 + DAT_00f107fc * 4) % 0xadc8) * 0xbc8f +
          (*(int *)(&DAT_00f93088 + DAT_00f107fc * 4) / 0xadc8) * -0xd47;
  if (iVar1 < 1) {
    *(int *)(&DAT_00f93088 + DAT_00f107fc * 4) = iVar1 + 0x7fffffff;
  }
  else {
    *(int *)(&DAT_00f93088 + DAT_00f107fc * 4) = iVar1;
  }
  return (float10)*(int *)(&DAT_00f93088 + DAT_00f107fc * 4) / (float10)_DAT_010392a0;
}

