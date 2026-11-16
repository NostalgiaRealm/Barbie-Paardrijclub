
/* ==== FUN_2bfd10e0 @ 2bfd10e0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd10e0(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bfd10e0-2bfd1244
 */

undefined4 FUN_2bfd10e0(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  int iVar3;
  
  if (param_2 < 0x11) {
    if (param_2 == 0x10) {
      FUN_2bfd1880(param_1);
      return 1;
    }
    if (param_2 == 2) {
      FUN_2bfd1890();
      return 1;
    }
  }
  else {
    switch(param_2) {
    case 0x4e:
      uVar1 = FUN_2bfd1390(param_1,(int)param_3,param_4);
      return uVar1;
    case 0x53:
      FUN_2bfd18c0(param_4);
      return 1;
    case 0x7b:
      FUN_2bfd1920(param_3);
      return 1;
    case 0x110:
      uVar1 = FUN_2bfd1330(param_1);
      return uVar1;
    case 0x111:
      if (param_3 == (HWND)0x1) {
        uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
        if (uVar2 != 0xffffffff) {
          FUN_2bfd22f0();
        }
      }
      else if (param_3 != (HWND)0x2) {
        if (param_3 != (HWND)0x40f) {
          return 1;
        }
        iVar3 = (**(code **)(*DAT_2bfe61d0 + 0x40))(DAT_2bfe61d0,param_1,&DAT_2bfe28d0);
        if (iVar3 < 0) {
          return 1;
        }
        iVar3 = FUN_2bfd5500();
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_2bfd2480();
        if (iVar3 != 0) {
          return 1;
        }
        return 0;
      }
      EndDialog(param_1,(INT_PTR)param_3);
      return 1;
    }
  }
  return 0;
}


