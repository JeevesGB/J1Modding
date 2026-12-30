// FUN_0056a930 at 0056a930

void FUN_0056a930(void)

{
  uint uVar1;
  int *in_EAX;
  DWORD DVar2;
  
  DVar2 = GetTickCount();
  if (*in_EAX != -1) {
    if ((in_EAX[0x2e] < 1) || (DVar2 - in_EAX[0x2b] < 0x2711)) {
      if (((in_EAX[0x2d] != 0) && (10000 < DVar2 - in_EAX[0x2b])) ||
         (((uVar1 = in_EAX[0x2b], 60000 < DVar2 - uVar1 || (uVar1 == 0)) || (DVar2 < uVar1)))) {
        thunk_FUN_0040d0cc();
      }
    }
    else {
      if (3 < in_EAX[0x2e]) {
        in_EAX[0x2e] = 0;
        (*(code *)in_EAX[0x27])
                  (5,L"No challenge value was received from the master server.",in_EAX[0x45]);
        return;
      }
      thunk_FUN_0040d0cc();
      in_EAX[0x2e] = in_EAX[0x2e] + 1;
    }
    if (20000 < DVar2 - in_EAX[0x2c]) {
      FUN_0056b900();
    }
  }
  return;
}

