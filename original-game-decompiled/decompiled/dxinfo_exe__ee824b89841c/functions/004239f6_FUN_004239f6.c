
/* ==== FUN_004239f6 @ 004239f6 ==== 
 * signature: undefined __thiscall FUN_004239f6(void * this, tagWINDOWPOS * param_1)
 * body: 004239f6-00423a13
 */

void __thiscall FUN_004239f6(void *this,tagWINDOWPOS *param_1)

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


