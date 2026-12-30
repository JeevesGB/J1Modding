// FUN_0064bc18 at 0064bc18

void __thiscall FUN_0064bc18(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_5 == 0) {
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + (*(int *)(param_2 + 0xc) * param_3 + param_4) * 4);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_2 + 8) + param_4 * 4);
    uVar2 = *(uint *)(*(int *)(param_2 + 8) + (*(int *)(param_2 + 0xc) + param_4) * 4);
    if (param_3 == 0) {
      if (uVar2 < uVar1) goto LAB_0064bc61;
    }
    else if (uVar1 <= uVar2) goto LAB_0064bc61;
    uVar2 = uVar1;
  }
LAB_0064bc61:
  do {
    uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar2 * 4) + 0x30);
    bVar3 = uVar2 != uVar1;
    uVar2 = uVar1;
  } while (bVar3);
  return;
}

