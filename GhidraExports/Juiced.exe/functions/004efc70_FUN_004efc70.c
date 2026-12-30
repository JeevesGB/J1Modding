// FUN_004efc70 at 004efc70

undefined4 FUN_004efc70(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  bool bVar6;
  int *unaff_retaddr;
  undefined4 local_4;
  
  puVar3 = (undefined4 *)FUN_0059b110(&local_4);
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0xdc,8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_004ef1a0();
  }
  if (unaff_ESI == 0) {
    iVar4 = FUN_004fbaf0(local_4,puVar3);
    if (iVar4 != 0) {
      FUN_004fba10();
      uVar5 = puVar3[0x1a];
      puVar3[1] = puVar3[1] + -1;
      uVar2 = puVar3[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
      iVar4 = *(int *)(*unaff_retaddr + 4);
      piVar1 = (int *)(iVar4 + 4 + (int)unaff_retaddr);
      *piVar1 = *piVar1 + -1;
      uVar2 = *(uint *)(iVar4 + 4 + (int)unaff_retaddr);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)(iVar4 + (int)unaff_retaddr))(0);
          return uVar5;
        }
        (*(code *)**(undefined4 **)(iVar4 + (int)unaff_retaddr))(1);
      }
      return uVar5;
    }
    puVar3[1] = puVar3[1] + -1;
    uVar2 = puVar3[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar3)(0);
        return 0;
      }
      (**(code **)*puVar3)(1);
    }
    return 0;
  }
  FUN_00401420();
  uVar5 = FUN_0040129c();
  return uVar5;
}

