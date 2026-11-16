
/* ==== FUN_0042719c @ 0042719c ==== 
 * signature: undefined __thiscall FUN_0042719c(void * this, int param_1)
 * body: 0042719c-004271f5
 */

void __thiscall FUN_0042719c(void *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -1;
  uVar1 = GetDlgCtrlID(*(HWND *)(param_1 + 0x1c));
  iVar3 = CDockBar::FindBar(this,(CControlBar *)(uVar1 & 0xffff),iVar3);
  if (0 < iVar3) {
    RemoveAt((void *)((int)this + 0x7c),iVar3,1);
    piVar2 = (int *)(iVar3 * 4 + *(int *)((int)this + 0x80));
    if ((piVar2[-1] == 0) && (*piVar2 == 0)) {
      RemoveAt((void *)((int)this + 0x7c),iVar3,1);
    }
  }
  return;
}


