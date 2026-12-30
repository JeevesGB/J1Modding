// FUN_004ee8b0 at 004ee8b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ee8b0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_EAX;
  
  if ((in_EAX != 0) && (DAT_0075e028 == 0)) {
    DAT_00727d64 = 0;
    DAT_00727d68 = 0;
    DAT_00727d6c = 0;
    _DAT_00727d70 = 0;
    if (*(int *)(SUB_0075dc74 + 0x14) != 0) {
      iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x14) + 8);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3);
        *piVar1 = *piVar1 + 1;
      }
      FUN_0050fbb0();
      FUN_0050fc10("live_comm_off",&DAT_00727d64);
      FUN_0050fc10("live_comm_mute",&DAT_00727d68);
      FUN_0050fc10("live_comm_on",&DAT_00727d6c);
      FUN_0050fc10("live_comm_tv",&DAT_00727d70);
      FUN_0050fbb0();
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      piVar1 = (int *)(iVar4 + 8 + iVar3);
      *piVar1 = *piVar1 + -1;
      uVar5 = *(uint *)(iVar4 + 8 + iVar3);
      puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar2)(0);
          DAT_0075e028 = 1;
          return;
        }
        (**(code **)*puVar2)(1);
      }
    }
    DAT_0075e028 = 1;
  }
  return;
}

