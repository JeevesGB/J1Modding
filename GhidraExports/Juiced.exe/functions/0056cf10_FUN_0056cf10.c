// FUN_0056cf10 at 0056cf10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056cf10(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  void *_Memory;
  undefined4 *puVar7;
  int iVar8;
  char local_104;
  undefined4 local_103;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_104 = '\0';
  puVar7 = &local_103;
  for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  iVar6 = 0;
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x618) = param_3;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (0 < param_5) {
    do {
      pcVar2 = (&PTR_DAT_00719db8)[*(byte *)(iVar6 + param_4)];
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (0xff < (int)(pcVar4 + iVar8 + (1 - (int)(pcVar2 + 1)))) break;
      iVar5 = _sprintf(&local_104 + iVar8,(char *)&PTR_DAT_006f9fdc,pcVar2);
      iVar8 = iVar8 + iVar5;
      if (*(int *)(param_1 + 0x3c) < 0x14) {
        *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0x28 + param_1) =
             *(undefined1 *)(iVar6 + param_4);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_5);
  }
  iVar6 = FUN_0057caa0(param_6,param_7,param_8);
  if ((iVar6 == 0) && (iVar6 = 0, param_2 == 0)) {
    while ((*(int *)(param_1 + 0x48) == 3 || ((0 < *(int *)(param_1 + 0x10) && (iVar6 == 0))))) {
      Sleep(10);
      if (*(int *)(param_1 + 0x10) != 0) {
        thunk_FUN_0042086b();
        FUN_0057e860();
        if (0 < *(int *)(param_1 + 0x1c)) {
          FUN_0057e8c0();
        }
        if (*(int *)(param_1 + 0x10) == 0) {
          (**(code **)(param_1 + 0x40))(param_1,2,0,*(undefined4 *)(param_1 + 0x44));
        }
      }
      _Memory = *(void **)(param_1 + 0x614);
      if (*(void **)(param_1 + 0x614) != (void *)0x0) {
        do {
          pvVar3 = *(void **)((int)_Memory + 0x20);
          FUN_0057e020(*(undefined4 *)((int)_Memory + 0x18));
          *(undefined4 *)((int)_Memory + 0x18) = 0;
          _free(_Memory);
          _Memory = pvVar3;
        } while (pvVar3 != (void *)0x0);
        *(undefined4 *)(param_1 + 0x614) = 0;
      }
      iVar6 = *(int *)(param_1 + 0x48);
      if (iVar6 == 0) {
        iVar6 = thunk_FUN_004202f0();
      }
      else if ((iVar6 < 2) || (3 < iVar6)) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0057db80();
      }
    }
  }
  return;
}

