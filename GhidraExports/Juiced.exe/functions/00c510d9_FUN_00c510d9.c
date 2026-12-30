// FUN_00c510d9 at 00c510d9

undefined8 __fastcall
FUN_00c510d9(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined1 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 local_804 [1024];
  undefined1 local_404 [1024];
  
  if ((param_4 == 0x43444144) && (iVar1 = FUN_00c615f6(param_3), iVar1 == 0)) {
    local_404[0] = 0;
    iVar1 = FUN_00c615f0(param_3,local_404,0x400);
    if (iVar1 != 0) {
      for (piVar5 = (int *)&DAT_00fb4d88; *piVar5 != -1;
          piVar5 = (int *)((int)piVar5 + extraout_ECX_00 + 1)) {
        FUN_00c61668(piVar5,iVar1);
        uVar2 = FUN_00c51270(local_404);
        iVar1 = FUN_00c511b4(local_404,uVar2,piVar5,extraout_ECX);
        if (iVar1 != 0) goto LAB_00c511a8;
        iVar1 = 0;
      }
      iVar1 = FUN_00c615fc(param_3,local_804,0x400);
      if (iVar1 != 0) {
        puVar4 = local_804;
        uVar2 = FUN_00c51270(puVar4);
        for (pcVar6 = s__cpu___main_thread__module_00fb4d9f; *(int *)pcVar6 != -1;
            pcVar6 = (char *)((int)pcVar6 + extraout_ECX_01 + 1)) {
          uVar3 = FUN_00c61668(pcVar6,puVar4,uVar2);
          iVar1 = FUN_00c511b4(puVar4,uVar2,pcVar6,uVar3);
          if (iVar1 != 0) break;
          uVar2 = 0;
        }
      }
    }
  }
LAB_00c511a8:
  return CONCAT44(param_2,1);
}

