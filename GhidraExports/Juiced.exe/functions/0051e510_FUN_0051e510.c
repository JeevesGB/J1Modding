// FUN_0051e510 at 0051e510

undefined4 __fastcall
FUN_0051e510(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  char *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int unaff_EBX;
  undefined4 unaff_EDI;
  bool bVar5;
  int *unaff_retaddr;
  undefined1 *puVar6;
  
  do {
    cVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_0059b110(&param_3);
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(in_EAX + (10 - param_2),8);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar5) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  FUN_0059c000("%s_%d.d8f",param_6,DAT_00718514);
  puVar6 = &stack0xfffffff8;
  iVar4 = (**(code **)*param_5)(iVar4,0);
  if (iVar4 != 0) {
    FUN_0059ade0();
    puVar3 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x54,8);
    if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0051d9a0(iVar4,unaff_EDI,puVar6);
    }
    *unaff_retaddr = iVar4;
    puVar3 = (undefined4 *)(puVar6 + *(int *)(*(int *)(puVar6 + 4) + 4) + 4);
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
    puVar3 = (undefined4 *)*unaff_retaddr;
    if ((*(byte *)((int)puVar3 + 7) & 0x40) == 0) {
      return 1;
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
  FUN_0059ade0();
  return 0;
}

