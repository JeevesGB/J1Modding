// FUN_00f56eac at 00f56eac

CChevronOwnerDrawMenu * __thiscall FUN_00f56eac(CChevronOwnerDrawMenu *param_1,uint param_2)

{
  CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

