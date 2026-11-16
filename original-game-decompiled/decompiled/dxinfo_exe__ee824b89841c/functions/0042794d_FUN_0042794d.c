
/* ==== FUN_0042794d @ 0042794d ==== 
 * signature: undefined __thiscall FUN_0042794d(void * this, tagWINDOWPOS * param_1)
 * body: 0042794d-0042796a
 */

void __thiscall FUN_0042794d(void *this,tagWINDOWPOS *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((int)this + 100);
  uVar2 = *puVar1;
  *puVar1 = uVar2 & 0xfffff0ff;
  CControlBar::OnWindowPosChanging(this,param_1);
  *puVar1 = uVar2;
  return;
}


