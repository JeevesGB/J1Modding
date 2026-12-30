// FUN_0040d4e0 at 0040d4e0

void FUN_0040d4e0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  int iVar5;
  undefined *puVar6;
  undefined1 local_4 [4];
  
  iVar5 = *(int *)(SUB_0075dc74 + 0xc);
  puVar6 = &DAT_006eda14;
  FUN_004f96d0(iVar5,&DAT_006eda14,local_4,0);
  FUN_004f96d0(puVar6,unaff_ESI,&stack0xfffffff8,0);
  iVar3 = *(int *)(*(int *)(puVar6 + 4) + 4);
  *(int *)(puVar6 + iVar3 + 8) = *(int *)(puVar6 + iVar3 + 8) + -1;
  puVar1 = (undefined4 *)(puVar6 + iVar3 + 4);
  uVar4 = puVar1[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar1)(0);
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_0040d590();
  iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4);
  piVar2 = (int *)(iVar3 + 8 + iVar5);
  *piVar2 = *piVar2 + -1;
  uVar4 = *(uint *)(iVar3 + 8 + iVar5);
  puVar1 = (undefined4 *)(iVar3 + 4 + iVar5);
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar1)(0);
      return;
    }
    (**(code **)*puVar1)(1);
  }
  return;
}

