
/* ==== FUN_00427ec6 @ 00427ec6 ==== 
 * signature: undefined __thiscall FUN_00427ec6(void * this, int param_1)
 * body: 00427ec6-00427f16
 */

void __thiscall FUN_00427ec6(void *this,int param_1)

{
  CControlBar *pCVar1;
  int iVar2;
  
  if ((param_1 != 2) || (FUN_00419384(this), (*(byte *)((int)this + 0x130) & 0x40) != 0)) {
    CWnd::Default(this);
    return;
  }
  pCVar1 = (CControlBar *)0x0;
  iVar2 = 1;
  do {
    if (*(int *)((int)this + 0x150) <= iVar2) break;
    pCVar1 = CDockBar::GetDockedControlBar((CDockBar *)((int)this + 0xcc),iVar2);
    iVar2 = iVar2 + 1;
  } while (pCVar1 == (CControlBar *)0x0);
  (**(code **)(**(int **)(pCVar1 + 0x74) + 8))();
  return;
}


