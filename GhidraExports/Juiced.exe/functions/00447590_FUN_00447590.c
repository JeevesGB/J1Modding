// FUN_00447590 at 00447590

char FUN_00447590(float param_1)

{
  int iVar1;
  
  iVar1 = (int)ROUND(param_1);
  if (799 < iVar1) {
    return '\0';
  }
  if (699 < iVar1) {
    return '\x01';
  }
  if (599 < iVar1) {
    return '\x02';
  }
  if (iVar1 < 500) {
    if (399 < iVar1) {
      return '\x04';
    }
    if (299 < iVar1) {
      return '\x05';
    }
    return (iVar1 < 200) + '\x06';
  }
  return '\x03';
}

