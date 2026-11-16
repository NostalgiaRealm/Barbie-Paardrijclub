
/* ==== FUN_00418431 @ 00418431 ==== 
 * signature: uint __thiscall FUN_00418431(void * this, LONG param_1, LONG param_2, uint * param_3)
 * body: 00418431-004184a4
 */

uint __thiscall FUN_00418431(void *this,LONG param_1,LONG param_2,uint *param_3)

{
  tagPOINT tVar1;
  HWND__ *hWnd;
  uint uVar2;
  uint uVar3;
  
  tVar1.y = param_2;
  tVar1.x = param_1;
  hWnd = _AfxChildWindowFromPoint(*(HWND__ **)((int)this + 0x1c),tVar1);
  if (hWnd == (HWND__ *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = GetDlgCtrlID(hWnd);
    uVar2 = uVar2 & 0xffff;
    if ((param_3 != (uint *)0x0) && (0x27 < *param_3)) {
      param_3[2] = *(uint *)((int)this + 0x1c);
      param_3[3] = (uint)hWnd;
      *(byte *)(param_3 + 1) = (byte)param_3[1] | 1;
      param_3[9] = 0xffffffff;
      uVar3 = SendMessageA(hWnd,0x87,0,0);
      if ((uVar3 & 0x2000) == 0) {
        param_3[1] = param_3[1] | 0x80000002;
      }
    }
  }
  return uVar2;
}


