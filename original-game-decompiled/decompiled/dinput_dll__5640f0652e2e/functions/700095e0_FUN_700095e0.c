
/* ==== FUN_700095e0 @ 700095e0 ==== 
 * signature: undefined4 __stdcall FUN_700095e0(HWND param_1, uint param_2, int param_3, LPCSTR param_4, undefined4 param_5, int * param_6)
 * body: 700095e0-70009742
 */

undefined4
FUN_700095e0(HWND param_1,uint param_2,int param_3,LPCSTR param_4,undefined4 param_5,int *param_6)

{
  SHORT SVar1;
  undefined4 uVar2;
  LONG LVar3;
  int local_10;
  int local_c;
  int local_8;
  byte local_4;
  byte local_3;
  byte local_2;
  undefined1 local_1;
  
  if (param_2 < 0x1b) {
    if (param_2 == 0x1a) {
      FUN_70009430(param_3,param_4);
    }
    else if (param_2 == 0) {
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
  else if (param_2 < 0x7f) {
    if ((param_2 == 0x7e) || (param_2 == 0x47)) {
      param_6[5] = param_6[5] & 0xfffffffe;
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
  else {
    if (0x112 < param_2) {
      switch(param_2) {
      case 0x200:
      case 0x201:
      case 0x202:
      case 0x203:
      case 0x204:
      case 0x205:
      case 0x206:
      case 0x207:
      case 0x208:
      case 0x209:
        local_8 = 0;
        break;
      case 0x20a:
        local_8 = (int)(short)((uint)param_3 >> 0x10);
        break;
      default:
        goto switchD_7000964b_caseD_20b;
      case 0x215:
        goto switchD_7000964b_caseD_215;
      }
      local_10 = 0;
      local_c = 0;
      if ((LPCSTR)param_6[4] != param_4) {
        SetCursorPos(*param_6,param_6[1]);
        local_10 = (int)(short)param_4 - param_6[2];
        local_c = (int)param_4._2_2_ - param_6[3];
      }
      SVar1 = GetAsyncKeyState(1);
      local_4 = (byte)((ushort)SVar1 >> 8) & 0x80;
      SVar1 = GetAsyncKeyState(2);
      local_3 = (byte)((ushort)SVar1 >> 8) & 0x80;
      SVar1 = GetAsyncKeyState(4);
      local_1 = 0;
      local_2 = (byte)((ushort)SVar1 >> 8) & 0x80;
      LVar3 = GetMessageTime();
      FUN_700095a0(&local_10,LVar3);
      return 0;
    }
    if ((param_2 == 0x112) || (param_2 == 0x82)) {
switchD_7000964b_caseD_215:
      param_6[5] = param_6[5] | 2;
      FUN_70009470(param_1,param_6);
      goto LAB_700095ff;
    }
  }
switchD_7000964b_caseD_20b:
LAB_700095ff:
  uVar2 = FUN_70009ff0(param_1,param_2,param_3,param_4);
  return uVar2;
}


