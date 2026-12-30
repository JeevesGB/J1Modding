// thunk_FUN_0105c430 at 0042a890

int thunk_FUN_0105c430(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_007157b0;
  do {
    iVar1 = FUN_005cbe06();
    if (iVar1 == 0) {
      return iVar3;
    }
    puVar2 = puVar2 + 0x40;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x7164f0);
  iVar3 = FUN_007af270(&DAT_0105632c,&stack0xfffffff8);
  return iVar3;
}

