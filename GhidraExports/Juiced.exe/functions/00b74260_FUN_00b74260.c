// FUN_00b74260 at 00b74260

undefined4 FUN_00b74260(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if (param_1 == 0x33) {
    cVar1 = FUN_00b74300();
    *(uint *)(param_4 + 4) = (uint)(cVar1 == '\0');
  }
  else if (param_1 == 0x34) {
    cVar1 = FUN_00b75220(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                         param_2 + 0x14);
    if (cVar1 == '\0') {
      *(undefined4 *)(param_4 + 4) = 1;
    }
    else {
      *(undefined4 *)(param_4 + 4) = 0;
    }
  }
  else if (param_1 == 0x35) {
    cVar1 = FUN_00b74a60();
    *(uint *)(param_4 + 4) = (uint)(cVar1 == '\0');
  }
  return 0xb502cbf7;
}

