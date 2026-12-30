// FUN_005e227e at 005e227e

void FUN_005e227e(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00724d80 == 0) {
    DAT_00724d80 = 1;
    bVar1 = false;
    iVar2 = FUN_004eea60(0);
    iVar3 = FUN_004eea60(0);
    if (((iVar2 == 0) || (iVar3 == 0)) || (iVar2 == iVar3)) {
      bVar1 = true;
    }
    if (iVar2 != 0) {
      FUN_004eead0(iVar2);
    }
    if ((iVar3 != 0) && (iVar3 != iVar2)) {
      FUN_004eead0(iVar3);
    }
    FUN_004eead0(0);
    if (bVar1) {
      OutputDebugStringA(
                        "D3DX: (WARN) Overloaded ::new and ::delete operators do not conform to C++ standards:\r\n"
                        );
      OutputDebugStringA(
                        "D3DX: (WARN) An allocation of zero bytes should return a unique non-null pointer to at\r\n"
                        );
      OutputDebugStringA(
                        "D3DX: (WARN) least zero bytes. Deletion of a null pointer should quietly do nothing.\r\n"
                        );
      OutputDebugStringA("D3DX: (WARN) D3DX relies upon this behavior.\r\n");
    }
  }
  return;
}

