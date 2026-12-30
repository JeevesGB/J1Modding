// FUN_00d38490 at 00d38490

char FUN_00d38490(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_64 [44];
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 *local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 *local_10;
  char local_9;
  undefined4 local_8;
  
  pcStack_34 = (char *)0xd384a1;
  FUN_00b17630();
  local_9 = '\x01';
  pcStack_34 = local_14;
  uStack_38 = 0xd384b1;
  puVar2 = (undefined4 *)FUN_00d39060();
  local_8 = *puVar2;
  while( true ) {
    pcStack_34 = local_1c;
    uStack_38 = 0xd384d2;
    pcStack_34 = (char *)FUN_00d39090();
    uStack_38 = 0xd384db;
    cVar1 = const_iterator__operator__();
    if ((cVar1 == '\0') || (local_9 == '\0')) break;
    pcStack_34 = local_20;
    uStack_38 = 0xd384f6;
    pcStack_34 = (char *)FUN_00d39060();
    uStack_38 = 0xd384ff;
    cVar1 = const_iterator__operator__();
    if (cVar1 != '\0') {
      pcStack_34 = s_7001FE096855D739A588_01042750;
      uStack_38 = 0xd38515;
      (**(code **)*param_3)();
    }
    pcStack_34 = (char *)0xd3851d;
    iVar3 = FUN_00d398a0();
    local_10 = *(undefined4 **)(iVar3 + 4);
    local_24 = auStack_64;
    local_2c = FUN_00932750(param_4);
    uStack_30 = *local_10;
    local_9 = FUN_00cef7d0();
    uStack_30 = CONCAT13(local_9,(undefined3)uStack_30);
    FUN_00d397a0(local_18,0);
  }
  return local_9;
}

