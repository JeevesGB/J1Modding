// FUN_005a5d00 at 005a5d00

undefined4 * FUN_005a5d00(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int in_EAX;
  SIZE_T SVar1;
  LPVOID pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  SVar1 = HeapSize((HANDLE)*param_1,0,(LPCVOID)param_2[-1]);
  uVar5 = SVar1 + (param_2[-1] - (int)param_2);
  pvVar2 = HeapAlloc((HANDLE)*param_1,0,param_3 + 4 + in_EAX);
  puVar4 = (undefined4 *)((int)pvVar2 + in_EAX + 3 & ~(in_EAX - 1U));
  puVar4[-1] = pvVar2;
  puVar6 = param_2;
  puVar7 = puVar4;
  for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  HeapFree((HANDLE)*param_1,0,(LPVOID)param_2[-1]);
  return puVar4;
}

