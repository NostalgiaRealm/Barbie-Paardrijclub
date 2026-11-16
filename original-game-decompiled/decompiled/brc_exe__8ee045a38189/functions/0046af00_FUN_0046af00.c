
/* ==== FUN_0046af00 @ 0046af00 ==== 
 * signature: undefined __thiscall FUN_0046af00(void * this, int param_1, int param_2)
 * body: 0046af00-0046af3d
 */

void __thiscall FUN_0046af00(void *this,int param_1,int param_2)

{
  HDC hdc;
  
  *(int *)((int)this + 0x28) = param_1;
  *(int *)((int)this + 0x2c) = param_2;
  if ((DAT_0080e99c == this) && (hdc = *(HDC *)(*(int *)((int)this + 0x40) + 0x18), hdc != (HDC)0x0)
     ) {
    MoveToEx(hdc,*(int *)((int)this + 0x30) + param_1,*(int *)((int)this + 0x34) + param_2,
             (LPPOINT)0x0);
  }
  return;
}


