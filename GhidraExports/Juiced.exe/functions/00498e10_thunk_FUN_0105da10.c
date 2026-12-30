// thunk_FUN_0105da10 at 00498e10

/* WARNING: Removing unreachable block (ram,0x0105da31) */

int thunk_FUN_0105da10(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_EAX;
  int iVar7;
  
  iVar6 = param_1;
  piVar1 = (int *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x104);
  iVar7 = 0;
  piVar2 = (int *)(param_1 + in_EAX * 0x18);
  do {
    while( true ) {
      if (piVar2[1] - *piVar2 >> 2 <= iVar7) {
        return *(int *)(iVar6 + 0x108) - *piVar1 >> 2;
      }
      piVar4 = (int *)*piVar2;
      if (iVar7 < piVar2[1] - (int)piVar4 >> 2) {
        cVar3 = *(char *)(piVar4[iVar7] + 0x2a);
      }
      else {
        cVar3 = *(char *)(*piVar4 + 0x2a);
      }
      if (param_2 == cVar3) break;
LAB_0105daea:
      iVar7 = iVar7 + 1;
    }
    piVar4 = (int *)*piVar2;
    if (iVar7 < piVar2[1] - (int)piVar4 >> 2) {
      cVar3 = *(char *)(piVar4[iVar7] + 0x2b);
    }
    else {
      cVar3 = *(char *)(*piVar4 + 0x2b);
    }
    if (*(int *)(iVar6 + 0x100) != (int)cVar3) goto LAB_0105daea;
    puVar5 = (undefined4 *)*piVar2;
    if (iVar7 < piVar2[1] - (int)puVar5 >> 2) {
      param_1 = puVar5[iVar7];
    }
    else {
      param_1 = *puVar5;
    }
    puVar5 = *(undefined4 **)(iVar6 + 0x108);
    if (puVar5 == *(undefined4 **)(iVar6 + 0x110)) {
      FUN_00596120(puVar5,&param_1,1,1);
      goto LAB_0105daea;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = param_1;
    }
    *(int *)(iVar6 + 0x108) = *(int *)(iVar6 + 0x108) + 4;
    iVar7 = iVar7 + 1;
  } while( true );
}

