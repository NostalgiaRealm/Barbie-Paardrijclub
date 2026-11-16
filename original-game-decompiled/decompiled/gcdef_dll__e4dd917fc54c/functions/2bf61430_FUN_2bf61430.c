
/* ==== FUN_2bf61430 @ 2bf61430 ==== 
 * signature: undefined4 __stdcall FUN_2bf61430(HWND param_1, uint param_2, HWND param_3, int param_4)
 * body: 2bf61430-2bf615dd
 */

undefined4 FUN_2bf61430(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < 7) {
    if (param_2 != 6) {
      if (param_2 != 2) {
        return 0;
      }
      FUN_2bf616d0(param_1);
      return 0;
    }
    if ((short)param_3 != 0) {
      SendMessageA(param_1,0x111,0x2002,0);
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x4e:
      switch(*(undefined4 *)(param_4 + 8)) {
      case 0xffffff35:
        SendMessageA(param_1,0x111,2,0);
        return 1;
      case 0xffffff36:
        SendMessageA(param_1,0x111,0x2001,0);
        return 1;
      case 0xffffff37:
        SendMessageA(param_1,0x111,1,0);
        SendMessageA(param_1,0x111,0x2002,0);
        KillTimer(param_1,1);
        return 1;
      case 0xffffff38:
        SendMessageA(param_1,0x111,0x2002,0);
        if (DAT_2bf79100 == 0) {
          DAT_2bf79100 = 1;
          return 0;
        }
        return 1;
      }
      break;
    case 0x7b:
      FUN_2bf63560(param_3);
      return 1;
    case 0x110:
      iVar1 = FUN_2bf61730(param_1,param_4);
      if (iVar1 == 0) {
        EndDialog(param_1,0);
      }
      return 0;
    case 0x111:
      FUN_2bf61eb0(param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
    }
  }
  return 0;
}


