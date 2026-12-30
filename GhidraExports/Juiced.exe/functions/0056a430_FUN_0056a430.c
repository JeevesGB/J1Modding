// FUN_0056a430 at 0056a430

undefined4 * FUN_0056a430(undefined4 param_1,undefined2 param_2)

{
  undefined4 *_Memory;
  int iVar1;
  
  _Memory = _malloc(0x24);
  if (_Memory != (undefined4 *)0x0) {
    iVar1 = FUN_0057df70(8,8,4,&LAB_00569cb0,&LAB_0056df60,FUN_0056a410);
    _Memory[6] = iVar1;
    if (iVar1 != 0) {
      *_Memory = param_1;
      *(undefined1 *)(_Memory + 5) = 0;
      *(undefined1 *)((int)_Memory + 0x15) = 0;
      _Memory[8] = 0;
      _Memory[7] = 0;
      _Memory[4] = 0;
      _Memory[2] = 0;
      *(undefined2 *)(_Memory + 3) = 0;
      *(undefined2 *)(_Memory + 1) = param_2;
      return _Memory;
    }
    _free(_Memory);
  }
  return (undefined4 *)0x0;
}

