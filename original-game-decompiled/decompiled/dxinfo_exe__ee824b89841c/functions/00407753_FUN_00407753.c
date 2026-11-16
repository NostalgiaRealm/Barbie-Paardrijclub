
/* ==== FUN_00407753 @ 00407753 ==== 
 * signature: undefined __thiscall FUN_00407753(void * this, int param_1)
 * body: 00407753-004077c9
 */

void __thiscall FUN_00407753(void *this,int param_1)

{
  int *piVar1;
  HWND pHVar2;
  CWnd *pCVar3;
  
  if ((*(int *)((int)this + 0xdc) != 0) && (DAT_0043b824 == 0)) {
    piVar1 = (int *)((int)this + 0x1c);
    pHVar2 = GetWindow(*(HWND *)(*piVar1 + 0x1c),5);
    pCVar3 = CWnd::FromHandle(pHVar2);
    (**(code **)(**(int **)(pCVar3 + 0x3c) + 100))(1);
    SendMessageA(*(HWND *)(*piVar1 + 0x1c),0x111,0xe103,0);
    DAT_0043b824 = 1;
    SendMessageA(*(HWND *)(*piVar1 + 0x1c),0x10,0,0);
  }
  FUN_0041d035(this,param_1);
  return;
}


