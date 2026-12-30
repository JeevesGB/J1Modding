// FUN_0048e640 at 0048e640

char FUN_0048e640(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = (int)ROUND(*(float *)(in_EAX + 0x88));
  if (799 < iVar1) {
    return '\0';
  }
  if (699 < iVar1) {
    return '\x01';
  }
  if (599 < iVar1) {
    return '\x02';
  }
  if (499 < iVar1) {
    return '\x03';
  }
  if (399 < iVar1) {
    return '\x04';
  }
  if (299 < iVar1) {
    return '\x05';
  }
  return (iVar1 < 200) + '\x06';
}

