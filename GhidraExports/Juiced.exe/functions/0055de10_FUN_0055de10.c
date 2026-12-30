// FUN_0055de10 at 0055de10

void FUN_0055de10(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar3 = (undefined4 *)FUN_0055b480();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar4 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  *puVar3 = &PTR_FUN_006f95d0;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x48] = 0;
  puVar3[0x49] = 0;
  puVar3[0x4a] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  puVar3[0x4b] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x4c] = 0;
  puVar3[0x4d] = 0;
  puVar3[0x4e] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0x4f] = 0;
  DAT_0075a32c = 0;
  *(undefined2 *)(puVar3 + 0xd) = 0;
  *(undefined2 *)((int)puVar3 + 0x72) = 0;
  *(undefined2 *)(puVar3 + 0x36) = 0;
  puVar3[0x46] = 0;
  puVar3[0x47] = 0;
  return;
}

