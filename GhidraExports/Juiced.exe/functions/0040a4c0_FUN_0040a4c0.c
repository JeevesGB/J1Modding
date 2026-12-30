// FUN_0040a4c0 at 0040a4c0

undefined4 FUN_0040a4c0(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_0075e02c;
  iVar5 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = DAT_0075e02c;
  DAT_0075e02c = iVar5;
  pvVar1 = (void *)FUN_004eea60(0xd,0,0,iVar3,0);
  iVar3 = (int)pvVar1 + 0xd;
  pvVar2 = _memmove(pvVar1,"settings.dat",0xc);
  *(undefined1 *)((int)pvVar2 + 0xc) = 0;
  iVar3 = (**(code **)(*param_1 + 0x10))(pvVar1,(undefined1 *)((int)pvVar2 + 0xc),iVar6,iVar3);
  if (iVar3 != 0) {
    FUN_004098e0();
  }
  iVar3 = DAT_0075e02c;
  iVar5 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = DAT_0075e02c;
  DAT_0075e02c = iVar5;
  pvVar1 = (void *)FUN_004eea60(0x11,0,0,iVar3,0);
  iVar3 = (int)pvVar1 + 0x11;
  pvVar2 = _memmove(pvVar1,"ArcadeUnlock.sav",0x10);
  *(undefined1 *)((int)pvVar2 + 0x10) = 0;
  iVar3 = (**(code **)(*param_1 + 0x10))(pvVar1,(undefined1 *)((int)pvVar2 + 0x10),iVar6,iVar3);
  if (iVar3 != 0) {
    FUN_0042ab90(*(undefined4 *)(SUB_0075dc74 + 0x8c));
  }
  iVar3 = DAT_0075e02c;
  iVar5 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = DAT_0075e02c;
  DAT_0075e02c = iVar5;
  pvVar1 = (void *)FUN_004eea60(0xb,0,0,iVar3,0);
  iVar3 = (int)pvVar1 + 0xb;
  pvVar2 = _memmove(pvVar1,"UIHelp.sav",10);
  *(undefined1 *)((int)pvVar2 + 10) = 0;
  iVar3 = (**(code **)(*param_1 + 0x10))(pvVar1,(undefined1 *)((int)pvVar2 + 10),iVar6,iVar3);
  if (iVar3 != 0) {
    FUN_00484ee0();
  }
  iVar3 = DAT_0075e02c;
  iVar5 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar5;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = DAT_0075e02c;
  DAT_0075e02c = iVar5;
  pvVar1 = (void *)FUN_004eea60(0xe,0,0,iVar3,0);
  iVar3 = (int)pvVar1 + 0xe;
  pvVar2 = _memmove(pvVar1,"CMSGlobal.sav",0xd);
  *(undefined1 *)((int)pvVar2 + 0xd) = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x10))
                            (pvVar1,(undefined1 *)((int)pvVar2 + 0xd),iVar6,iVar3);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(*(undefined4 *)(SUB_0075dc74 + 0x7c),4);
    FUN_004bd590();
  }
  (**(code **)(*param_1 + 0x1c))();
  return 1;
}

