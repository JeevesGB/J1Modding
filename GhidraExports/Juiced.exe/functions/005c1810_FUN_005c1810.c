// FUN_005c1810 at 005c1810

void FUN_005c1810(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  int unaff_EBP;
  bool bVar3;
  CHAR local_218 [8];
  char local_210 [260];
  char local_10c [264];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_0059c000("%s.wav",param_2);
  _strncpy(local_10c,local_210,0x104);
  puVar1 = (undefined4 *)FUN_0059b110(local_218);
  bVar3 = DAT_0075e73c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(0x28,8);
  if (puVar1 != (undefined4 *)0x0) {
    if (bVar3) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_006fe138;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      pvVar2 = CreateFileA(local_218,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0
                          );
      puVar1[1] = pvVar2;
    }
    if (unaff_EBP != 0) {
      FUN_00401420();
    }
    FUN_00420255();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

