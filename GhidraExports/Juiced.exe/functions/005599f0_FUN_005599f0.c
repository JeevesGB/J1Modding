// FUN_005599f0 at 005599f0

void __fastcall FUN_005599f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (DAT_0075e77c != 0) {
      _BinkSetVolume_12(*(int *)(param_1 + 0xc),0,0);
    }
    _BinkClose_4(*(undefined4 *)(param_1 + 0xc));
    DAT_0075e1a0 = DAT_0075e1a0 + -1;
    if ((DAT_0075e1a0 == 0) && (DAT_0075e19c != 0)) {
      FUN_0055b260();
      DAT_0075e19c = 0;
    }
    iVar3 = *(int *)(param_1 + 0x10);
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Could not recover jumptable at 0x00559a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*puVar2)();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00559a77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar2)();
      return;
    }
  }
  return;
}

