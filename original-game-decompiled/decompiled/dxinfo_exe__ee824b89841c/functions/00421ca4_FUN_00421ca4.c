
/* ==== FUN_00421ca4 @ 00421ca4 ==== 
 * signature: undefined __thiscall FUN_00421ca4(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 00421ca4-00421d64
 */

void __thiscall
FUN_00421ca4(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  HWND pHVar1;
  CWnd *pCVar2;
  CFrameWnd *this_00;
  CWinThread *pCVar3;
  CFrameWnd *pCVar4;
  
  if ((int *)param_5[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_5[0x1c] + 0x108))(param_1,param_2);
  }
  pHVar1 = GetParent((HWND)param_5[7]);
  pCVar2 = CWnd::FromHandle(pHVar1);
  this_00 = FUN_0041d852(0x432160,pCVar2);
  if (this_00 == (CFrameWnd *)0x0) {
    pCVar3 = AfxGetThread();
    this_00 = *(CFrameWnd **)(pCVar3 + 0x1c);
  }
  (**(code **)(*(int *)this_00 + 0xd8))(0,param_5[0x22]);
  FUN_004292be(this_00,*(int **)(param_5[0x22] + 0xc),1);
  pCVar4 = CWnd::GetParentFrame(this);
  if (pCVar4 != this_00) {
    (**(code **)(*(int *)this + 0xec))(1,this,this);
  }
  (**(code **)(*param_5 + 0x60))();
  (**(code **)(*(int *)this_00 + 0xd0))(1);
  SendMessageA(*(HWND *)(this_00 + 0x1c),0x362,0xe001,0);
  UpdateWindow(*(HWND *)(this_00 + 0x1c));
  return;
}


