// FUN_0040a6e0 at 0040a6e0

undefined4 __thiscall FUN_0040a6e0(void *param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  void *pvVar6;
  int iVar7;
  
  iVar1 = (**(code **)(*param_2 + 0x20))();
  iVar3 = DAT_0075e02c;
  if (iVar1 != 0) {
    iVar1 = DAT_0075e02c + 1;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    iVar7 = DAT_0075e02c;
    DAT_0075e02c = iVar1;
    _Dst = (void *)FUN_004eea60(0xd,0,0,iVar3,0);
    iVar3 = (int)_Dst + 0xd;
    pvVar6 = _Dst;
    pvVar2 = _memmove(_Dst,"settings.dat",0xc);
    *(undefined1 *)((int)pvVar2 + 0xc) = 0;
    iVar3 = (**(code **)(*param_2 + 8))(pvVar6,(undefined1 *)((int)pvVar2 + 0xc),iVar7,iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00409b40();
      if (iVar3 != 0) {
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iVar3 = *param_2;
        DAT_0075e02c = DAT_0075e02c + 1;
        thunk_FUN_0106b830();
        iVar3 = (**(code **)(iVar3 + 8))();
        if (iVar3 != 0) {
          FUN_0042ac40(*(undefined4 *)(SUB_0075dc74 + 0x8c));
        }
        if (DAT_0075e02c == DAT_007181d4) {
          DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iVar3 = *param_2;
        DAT_0075e02c = DAT_0075e02c + 1;
        thunk_FUN_0106b830();
        iVar3 = (**(code **)(iVar3 + 8))();
        if (iVar3 != 0) {
          param_1 = _Dst;
          FUN_00484f10();
        }
        bVar5 = DAT_0075e02c == DAT_007181d4;
        *(undefined4 *)((int)param_1 + 0xc) = 1;
        if (bVar5) {
          DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iVar3 = *param_2;
        DAT_0075e02c = DAT_0075e02c + 1;
        thunk_FUN_0106b830();
        puVar4 = (undefined4 *)(**(code **)(iVar3 + 8))();
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(*(undefined4 *)(SUB_0075dc74 + 0x7c),4);
          FUN_004bd6d0();
          *(undefined4 *)((int)param_1 + 4) = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}

