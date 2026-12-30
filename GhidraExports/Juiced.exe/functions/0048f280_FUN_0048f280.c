// FUN_0048f280 at 0048f280

undefined4 * FUN_0048f280(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  char *_Source;
  undefined4 *puVar2;
  undefined4 *unaff_EBP;
  bool bVar3;
  undefined4 unaff_retaddr;
  
  _Source = param_4;
  puVar2 = (undefined4 *)FUN_0059b040(&param_4);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0x58,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 1;
      *puVar2 = &PTR_FUN_006f2ba8;
      puVar2[2] = unaff_retaddr;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[0x15] = param_1;
      if (_Source == (char *)0x0) {
        *(undefined1 *)(puVar2 + 5) = 0;
      }
      else {
        _strncpy((char *)(puVar2 + 5),_Source,0x40);
      }
    }
    *unaff_EBP = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
      puVar2[1] = puVar2[1] + -1;
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    if (param_2 != 0) {
      FUN_00401420();
    }
    return unaff_EBP;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

