// FUN_00551130 at 00551130

void FUN_00551130(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  
  for (; in_EAX != param_1; in_EAX = in_EAX + 2) {
    fVar1 = (float)in_EAX[1];
    uVar2 = *in_EAX;
    puVar3 = in_EAX;
    while ((float)puVar3[-1] < fVar1) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
      puVar3 = puVar3 + -2;
    }
    *puVar3 = uVar2;
    puVar3[1] = fVar1;
  }
  return;
}

