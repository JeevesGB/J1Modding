// FUN_004e15c0 at 004e15c0

void FUN_004e15c0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_EAX;
  
  if ((in_EAX != 0) && (DAT_0075df60 == 0)) {
    DAT_00727c88 = 0;
    DAT_00727c8c = 0;
    DAT_00727c90 = 0;
    DAT_00727c94 = 0;
    DAT_00727c98 = 0;
    if (*(int *)(SUB_0075dc74 + 0x14) != 0) {
      iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x14) + 8);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
        *piVar1 = *piVar1 + 1;
      }
      FUN_0050fbb0();
      FUN_0050fc10("live_friendinvite_rec",&DAT_00727c88);
      FUN_0050fc10("live_friendinvite_sent",&DAT_00727c8c);
      FUN_0050fc10("live_gameinvite_rec",&DAT_00727c90);
      FUN_0050fc10("live_gameinvite_sent",&DAT_00727c94);
      FUN_0050fc10("live_friendonline",&DAT_00727c98);
      FUN_0050fbb0();
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
      uVar5 = puVar2[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar2)(0);
          DAT_0075df60 = 1;
          return;
        }
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075df60 = 1;
  }
  return;
}

