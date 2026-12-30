// FUN_00634bd0 at 00634bd0

int FUN_00634bd0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (param_3 != (undefined4 *)0x0) {
    iVar4 = FUN_0062b145(param_2,0);
    if (iVar4 != 0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      piVar5 = (int *)(*(int *)(iVar4 + 0x28) + *(int *)(param_1 + 0x20));
      if (*piVar5 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = piVar5 + 1;
      }
      *param_3 = piVar5;
      param_3[1] = *(undefined4 *)(iVar4 + 0x2c);
      puVar1 = param_3 + 2;
      puVar6 = param_3 + 3;
      *puVar1 = 0;
      *puVar6 = 0;
      sVar3 = *(short *)(iVar4 + 0x14);
      if ((sVar3 == *(short *)(param_1 + 0x42)) &&
         (*(short *)(iVar4 + 0x18) == *(short *)(param_1 + 0x44))) {
        param_3 = (undefined4 *)0x1;
      }
      else {
        param_3 = (undefined4 *)0x0;
      }
      bVar8 = sVar3 == *(short *)(param_1 + 0x40);
      iVar7 = FUN_00632ef2(*(undefined2 *)(iVar4 + 0x34),param_3,bVar8,puVar1);
      if (-1 < iVar7) {
        iVar7 = FUN_0063313a(*(undefined2 *)(iVar4 + 0x34),param_3,bVar8,puVar6);
      }
      goto LAB_00634c86;
    }
  }
  iVar7 = -0x7789f794;
LAB_00634c86:
  puVar2 = (uint *)(param_1 + 0x118);
  if ((*(byte *)puVar2 & 1) != 0) {
    FUN_005cce8a(*(undefined4 *)(param_1 + 0x114),0x30000);
    *puVar2 = *puVar2 & 0xfffffffe;
  }
  return iVar7;
}

