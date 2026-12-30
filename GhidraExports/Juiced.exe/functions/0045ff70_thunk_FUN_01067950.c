// thunk_FUN_01067950 at 0045ff70

void __fastcall thunk_FUN_01067950(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  do {
    if (iVar1 == 8) {
      *(undefined1 *)(param_2 + 0xc) = 0xff;
    }
    else if (iVar1 == 9) {
      *(undefined1 *)(param_2 + 0xd) = 0xff;
    }
    else {
      *(undefined1 *)(iVar1 + 4 + param_2) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  *(undefined4 *)(param_2 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x12) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x16) = 0xffff;
  return;
}

