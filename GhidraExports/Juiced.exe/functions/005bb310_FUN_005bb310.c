// FUN_005bb310 at 005bb310

void FUN_005bb310(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_EAX;
  int *unaff_EBX;
  
  puVar1 = *(undefined4 **)(in_EAX + 4);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar3 = puVar2, puVar3 != puVar1) {
    puVar2 = (undefined4 *)*puVar3;
    if (*unaff_EBX == puVar3[2]) {
      puVar3 = (undefined4 *)puVar3[1];
      *puVar3 = puVar2;
      puVar2[1] = puVar3;
      FUN_0059ade0();
    }
  }
  return;
}

