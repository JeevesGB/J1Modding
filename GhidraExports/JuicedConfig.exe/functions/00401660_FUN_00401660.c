// FUN_00401660 at 00401660

undefined4 __cdecl FUN_00401660(HWND param_1)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  LPCSTR pCVar4;
  UINT UVar5;
  WPARAM WVar6;
  LPARAM LVar7;
  
  LVar7 = 0;
  WVar6 = 0;
  UVar5 = 0xf0;
  pHVar1 = GetDlgItem(param_1,0x3eb);
  LVar2 = SendMessageA(pHVar1,UVar5,WVar6,LVar7);
  LVar7 = 0;
  WVar6 = 0;
  UVar5 = 0x147;
  pHVar1 = GetDlgItem(param_1,0x3e9);
  WVar6 = SendMessageA(pHVar1,UVar5,WVar6,LVar7);
  if (WVar6 != 0xffffffff) {
    LVar7 = 0;
    UVar5 = 0x150;
    pHVar1 = GetDlgItem(param_1,0x3e9);
    SendMessageA(pHVar1,UVar5,WVar6,LVar7);
    LVar7 = 0;
    WVar6 = 0;
    UVar5 = 0x147;
    pHVar1 = GetDlgItem(param_1,0x3ea);
    WVar6 = SendMessageA(pHVar1,UVar5,WVar6,LVar7);
    if (WVar6 != 0xffffffff) {
      LVar7 = 0;
      UVar5 = 0x150;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      SendMessageA(pHVar1,UVar5,WVar6,LVar7);
      LVar7 = 0;
      WVar6 = 0;
      UVar5 = 0x147;
      pHVar1 = GetDlgItem(param_1,0x3f4);
      WVar6 = SendMessageA(pHVar1,UVar5,WVar6,LVar7);
      if (WVar6 != 0xffffffff) {
        LVar7 = 0;
        UVar5 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        SendMessageA(pHVar1,UVar5,WVar6,LVar7);
        LVar7 = 0;
        WVar6 = 0;
        UVar5 = 0x147;
        pHVar1 = GetDlgItem(param_1,0x3f6);
        WVar6 = SendMessageA(pHVar1,UVar5,WVar6,LVar7);
        if (WVar6 != 0xffffffff) {
          LVar7 = 0;
          UVar5 = 0x150;
          pHVar1 = GetDlgItem(param_1,0x3f6);
          SendMessageA(pHVar1,UVar5,WVar6,LVar7);
          if (LVar2 != 1) {
            if (DAT_0040f7d8 == 2) {
              UVar5 = 0xe4;
            }
            else if (DAT_0040f7d8 == 3) {
              UVar5 = 0xe3;
            }
            else {
              UVar5 = DAT_0040f7d8 + 0xe1;
            }
            if (DAT_0040f7c4 == (HINSTANCE)0x0) {
              pCVar4 = (LPCSTR)0x0;
            }
            else {
              iVar3 = LoadStringA(DAT_0040f7c4,UVar5,&DAT_0040fbf8,0x200);
              pCVar4 = (LPCSTR)(-(uint)(iVar3 != 0) & 0x40fbf8);
            }
            iVar3 = MessageBoxA(param_1,pCVar4,"Juiced Config",1);
            if (iVar3 == 2) {
              return 0;
            }
          }
          GetDesktopWindow();
          iVar3 = FUN_00401080();
          if (iVar3 == 0) {
            if (LVar2 != 1) {
              if (DAT_0040f7d8 == 2) {
                UVar5 = 0xee;
              }
              else if (DAT_0040f7d8 == 3) {
                UVar5 = 0xed;
              }
              else {
                UVar5 = DAT_0040f7d8 + 0xeb;
              }
              if (DAT_0040f7c4 == (HINSTANCE)0x0) {
                pCVar4 = (LPCSTR)0x0;
              }
              else {
                iVar3 = LoadStringA(DAT_0040f7c4,UVar5,&DAT_0040fbf8,0x200);
                pCVar4 = (LPCSTR)(-(uint)(iVar3 != 0) & 0x40fbf8);
              }
              MessageBoxA(param_1,pCVar4,"Juiced Config",0);
            }
            return 1;
          }
          if (DAT_0040f7d8 == 2) {
            UVar5 = 0xe9;
          }
          else if (DAT_0040f7d8 == 3) {
            UVar5 = 0xe8;
          }
          else {
            UVar5 = DAT_0040f7d8 + 0xe6;
          }
          if (DAT_0040f7c4 == (HINSTANCE)0x0) {
            pCVar4 = (LPCSTR)0x0;
          }
          else {
            iVar3 = LoadStringA(DAT_0040f7c4,UVar5,&DAT_0040fbf8,0x200);
            pCVar4 = (LPCSTR)(-(uint)(iVar3 != 0) & 0x40fbf8);
          }
          MessageBoxA(param_1,pCVar4,"Juiced Config",0);
        }
      }
      return 0;
    }
  }
  return 0;
}

