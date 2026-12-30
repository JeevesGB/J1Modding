// thunk_FUN_01068450 at 0042b840

void __fastcall thunk_FUN_01068450(int param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  if (param_1 < 0x11) {
    iVar2 = in_EAX + param_1 * 0x424;
    *(undefined4 *)(in_EAX + 0x513c + *(int *)(iVar2 + 0x14) * 4) = 0;
    *(undefined4 *)(in_EAX + 0x513c + *(int *)(iVar2 + 0xe8) * 4) = 0;
    *(undefined4 *)(in_EAX + 0x513c + *(int *)(iVar2 + 0x1bc) * 4) = 0;
    *(undefined4 *)(in_EAX + 0x513c + *(int *)(iVar2 + 0x290) * 4) = 0;
    piVar1 = (int *)(in_EAX + 0x4668 + param_1 * 0x50);
    iVar2 = 0x14;
    do {
      if (*piVar1 != 0) {
        *(undefined4 *)(in_EAX + 0x513c + *piVar1 * 4) = 0;
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

