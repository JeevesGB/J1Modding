// FUN_00523c70 at 00523c70

undefined4 FUN_00523c70(void)

{
  undefined1 *puVar1;
  int in_EAX;
  int unaff_EBX;
  int *unaff_ESI;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    if ((unaff_ESI[2] == 0) ||
       (puVar1 = (undefined1 *)unaff_ESI[1], (undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= puVar1))
    {
      return 0;
    }
    if (unaff_EBX != 0) {
      (**(code **)(*unaff_ESI + 4))(CONCAT31((int3)((uint)puVar1 >> 8),*puVar1));
    }
    unaff_ESI[1] = unaff_ESI[1] + 1;
  }
  if ((unaff_ESI[2] != 0) && ((uint)unaff_ESI[1] < (uint)(unaff_ESI[4] + unaff_ESI[2]))) {
    return 1;
  }
  return 0;
}

