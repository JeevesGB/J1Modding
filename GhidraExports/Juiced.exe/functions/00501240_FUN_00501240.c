// FUN_00501240 at 00501240

undefined4 __fastcall FUN_00501240(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int *unaff_EBP;
  int *unaff_ESI;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *local_24;
  int *apiStack_20 [2];
  int *piStack_18;
  int *local_14;
  int iStack_10;
  int aiStack_c [3];
  
  local_14 = param_1;
  FUN_00502d70(&local_24);
  (**(code **)(*local_24 + 8))();
  piStack_18 = param_1 + 2;
  aiStack_c[0] = FUN_00501b80(piStack_18,&DAT_007779e0);
  if (aiStack_c[0] != param_1[3]) {
    piVar10 = *(int **)(aiStack_c[0] + 0x20);
    uVar5 = (**(code **)(*piVar10 + 0x20))();
    if (8 < uVar5) {
      (**(code **)(*piVar10 + 0x10))(0);
      piVar11 = (int *)&DAT_00000008;
      (**(code **)*piVar10)(aiStack_c);
      pcVar9 = (char *)(iStack_10 + piVar10[2]);
      pcVar1 = (char *)(piVar10[2] + -8 + uVar5);
      piVar12 = (int *)0x0;
      if (local_14 != (int *)0x0) {
        do {
          iVar7 = DAT_0075e02c;
          if (pcVar1 + -0x84 < pcVar9) break;
          iVar8 = DAT_0075e02c + 1;
          if (DAT_0075e02c == DAT_007181d4) {
            DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
            __break();
          }
          pcVar4 = pcVar9;
          if (DAT_0075e02c == DAT_007181d4) {
            DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
            __break(0,0,iVar7);
          }
          do {
            pcVar6 = pcVar4;
            pcVar4 = pcVar6 + 1;
          } while (*pcVar6 != '\0');
          DAT_0075e02c = iVar8;
          FUN_0040af20(pcVar9,pcVar6);
          iVar7 = (**(code **)(*param_1 + 0x10))();
          uVar3 = *(undefined4 *)(pcVar9 + 0x80);
          pcVar9 = pcVar9 + 0x84;
          FUN_004fb350(iVar7);
          (**(code **)(*piVar11 + 0xc))(*(undefined4 *)(iVar7 + 8),uVar3);
          piVar12 = (int *)((int)piVar12 + 1);
          param_1 = apiStack_20[0];
          piVar10 = unaff_ESI;
        } while (piVar12 < local_14);
      }
      if (pcVar9 == pcVar1) {
        piVar12 = *(int **)pcVar9;
        piVar11 = *(int **)(pcVar9 + 4);
        (**(code **)(*unaff_EBP + 0x10))(apiStack_20);
        if ((piVar12 == local_24) && (piVar11 == apiStack_20[0])) {
          puVar2 = (undefined4 *)(*(int *)(piVar10[1] + 4) + 4 + (int)piVar10);
          puVar2[1] = puVar2[1] + -1;
          uVar5 = puVar2[1];
          if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
            if ((int)uVar5 < 0) {
              (**(code **)*puVar2)(0);
            }
            else {
              (**(code **)*puVar2)(1);
            }
          }
          iVar7 = thunk_FUN_01059db0(*(int *)(pcVar1 + 4) + 4);
          if (*(int *)(iVar7 + 0x10) != 0) {
            FUN_0059ade0();
          }
          FUN_0059ade0();
          *(int *)(pcVar1 + 8) = *(int *)(pcVar1 + 8) + -1;
          return 1;
        }
      }
    }
  }
  return 0;
}

