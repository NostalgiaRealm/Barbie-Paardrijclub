
/* ==== FUN_0042396e @ 0042396e ==== 
 * signature: undefined __thiscall FUN_0042396e(void * this, uint param_1, uint param_2)
 * body: 0042396e-00423990
 */

void __thiscall FUN_0042396e(void *this,uint param_1,uint param_2)

{
  if ((*(int *)((int)this + 0x1c) != 0) && (((param_2 ^ param_1) & 0xf00) != 0)) {
    CWnd::SetWindowPos(this,(CWnd *)0x0,0,0,0,0,0x33);
  }
  return;
}


