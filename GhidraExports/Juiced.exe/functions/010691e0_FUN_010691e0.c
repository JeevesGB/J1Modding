// FUN_010691e0 at 010691e0

void FUN_010691e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)thunk_FUN_01058cd0();
  iVar1 = DAT_0075df70;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 1;
    if (10 < iVar1) {
      LOCK();
      UNLOCK();
      local_4 = CONCAT31(local_4._1_3_,0x10);
      FUN_00598f30(*puVar2,&local_4,1,DAT_01056de4 + -0x25579d);
    }
  }
  return;
}

