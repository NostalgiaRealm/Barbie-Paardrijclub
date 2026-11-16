
/* ==== FUN_0041fe2d @ 0041fe2d ==== 
 * signature: undefined4 __fastcall FUN_0041fe2d(int * param_1)
 * body: 0041fe2d-0041fe75
 */

undefined4 __fastcall FUN_0041fe2d(int *param_1)

{
  int iVar1;
  CWnd *this;
  CFrameWnd *pCVar2;
  undefined4 uVar3;
  int iStack_4;
  
  iVar1 = *param_1;
  iStack_4 = (**(code **)(iVar1 + 0x68))();
  do {
    if (iStack_4 == 0) {
      uVar3 = (**(code **)(iVar1 + 0x98))();
      return uVar3;
    }
    this = (CWnd *)(**(code **)(iVar1 + 0x6c))(&iStack_4);
    pCVar2 = CWnd::GetParentFrame(this);
  } while ((pCVar2 == (CFrameWnd *)0x0) || (*(int *)(pCVar2 + 0x40) < 1));
  return 1;
}


