// FUN_00567e20 at 00567e20

void FUN_00567e20(int param_1)

{
  code *pcVar1;
  void *_Memory;
  undefined4 *puVar2;
  
  if ((-1 < param_1) && (param_1 < *DAT_0075e498)) {
    puVar2 = (undefined4 *)(DAT_0075e498[2] * param_1 + DAT_0075e498[5]);
    pcVar1 = (code *)puVar2[6];
    if (pcVar1 != (code *)0x0) {
      switch(*puVar2) {
      case 0:
        _Memory = (void *)FUN_00568b40();
        (*(code *)puVar2[6])(puVar2[1],puVar2[2]);
        _free(_Memory);
        FUN_0056d690();
        return;
      case 1:
        (*pcVar1)(puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
        FUN_0056d690();
        return;
      case 2:
        (*pcVar1)(puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
        FUN_0056d690();
        return;
      case 3:
        (*pcVar1)(puVar2[1],puVar2[2]);
      }
    }
    FUN_0056d690();
  }
  return;
}

