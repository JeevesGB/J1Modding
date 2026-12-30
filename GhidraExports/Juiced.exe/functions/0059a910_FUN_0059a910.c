// FUN_0059a910 at 0059a910

void __fastcall FUN_0059a910(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  bool bVar4;
  int local_4;
  
  local_4 = param_1;
  if (DAT_0079d86c == 0) {
    puVar2 = (undefined4 *)FUN_0059b040(&local_4);
    bVar4 = DAT_0075e73c != 0;
    if (bVar4) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar2 + 4))(0x14,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      DAT_007a1880 = (undefined4 *)0x0;
    }
    else {
      DAT_007a1880 = (undefined4 *)FUN_0059a530();
    }
    if (local_4 != 0) {
      FUN_00401420();
      local_4 = 0;
    }
    DAT_0079d86c = 1;
  }
  puVar2 = DAT_007a1880;
  DAT_007a1880[1] = DAT_007a1880[1] + 1;
  *unaff_EBX = puVar2;
  puVar2[1] = puVar2[1] + 1;
  puVar2[1] = puVar2[1] + -1;
  uVar1 = puVar2[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar2)(0);
      return;
    }
    (**(code **)*puVar2)(1);
  }
  return;
}

