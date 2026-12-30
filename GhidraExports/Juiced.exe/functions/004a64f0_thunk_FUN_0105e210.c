// thunk_FUN_0105e210 at 004a64f0

int __fastcall thunk_FUN_0105e210(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar1 = 0;
  pcVar2 = (char *)(param_1 + 0x11);
  iVar3 = 5;
  do {
    if ((pcVar2[-1] != '\0') && (*pcVar2 == '\0')) {
      iVar1 = iVar1 + 1;
    }
    if ((pcVar2[0x83] != '\0') && (pcVar2[0x84] == '\0')) {
      iVar1 = iVar1 + 1;
    }
    if ((pcVar2[0x107] != '\0') && (pcVar2[0x108] == '\0')) {
      iVar1 = iVar1 + 1;
    }
    if ((pcVar2[0x18b] != '\0') && (pcVar2[0x18c] == '\0')) {
      iVar1 = iVar1 + 1;
    }
    if ((pcVar2[0x20f] != '\0') && (pcVar2[0x210] == '\0')) {
      iVar1 = iVar1 + 1;
    }
    if ((pcVar2[0x293] != '\0') && (pcVar2[0x294] == '\0')) {
      iVar1 = iVar1 + 1;
    }
    pcVar2 = pcVar2 + 0x318;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

