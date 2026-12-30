// FUN_00598270 at 00598270

void __thiscall FUN_00598270(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  switch(*param_2) {
  case 0xd2:
    FUN_00597b00(param_2,param_3,param_4);
    return;
  default:
    pcVar1 = *(code **)(param_1 + 0xc4);
    if ((pcVar1 != (code *)0x0) &&
       (puVar3 = (undefined4 *)FUN_00598480(), puVar3 != (undefined4 *)0x0)) {
      (*pcVar1)(param_2,*puVar3,*(undefined4 *)(param_1 + 200));
    }
    break;
  case 0xd4:
    FUN_005981f0();
    return;
  case 0xd5:
    FUN_00598010(param_2,param_3);
    return;
  case 0xd6:
    FUN_00597fd0();
    return;
  case 0xd7:
    FUN_00597f60(param_4);
    return;
  case 0xd8:
    iVar2 = FUN_00598480();
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      return;
    }
    break;
  case 0xd9:
    FUN_00597f00();
    return;
  case 0xda:
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 2;
    return;
  case 0xdb:
    FUN_00597d90(param_2);
    return;
  case 0xdf:
    FUN_00597f20();
    return;
  }
  return;
}

