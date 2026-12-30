// thunk_FUN_01060f30 at 00422e40

void thunk_FUN_01060f30(void)

{
  int iVar1;
  int *in_EAX;
  undefined1 *puVar2;
  int *unaff_ESI;
  bool bVar3;
  
  iVar1 = *in_EAX;
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = iVar1 == DAT_007181d4;
  *unaff_ESI = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[1] = 0;
  puVar2 = (undefined1 *)FUN_004eea60(0x18);
  unaff_ESI[1] = (int)puVar2;
  unaff_ESI[2] = 0;
  *puVar2 = 0;
  *(undefined4 *)(unaff_ESI[1] + 4) = 0;
  *(int *)(unaff_ESI[1] + 8) = unaff_ESI[1];
  *(int *)(unaff_ESI[1] + 0xc) = unaff_ESI[1];
  return;
}

