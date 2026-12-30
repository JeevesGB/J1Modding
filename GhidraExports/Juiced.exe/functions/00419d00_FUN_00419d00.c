// FUN_00419d00 at 00419d00

/* WARNING: Removing unreachable block (ram,0x00419d6b) */

void FUN_00419d00(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  uint uVar3;
  bool bVar4;
  
  *in_EAX = &PTR_FUN_006ede1c;
  uVar3 = 0;
  if ((int)(in_EAX[10] - in_EAX[9]) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(in_EAX[9] + uVar3 * 4);
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(in_EAX[10] - in_EAX[9]) >> 2));
  }
  bVar4 = DAT_0075dcb0 != 0;
  in_EAX[10] = in_EAX[9];
  if (bVar4) {
    DAT_0075dcb0 = 0;
  }
  if (in_EAX[9] != 0) {
    FUN_0059ade0();
  }
  FUN_0041b990();
  return;
}

