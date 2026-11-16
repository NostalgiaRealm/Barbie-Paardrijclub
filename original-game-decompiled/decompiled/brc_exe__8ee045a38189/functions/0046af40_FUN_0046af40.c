
/* ==== FUN_0046af40 @ 0046af40 ==== 
 * signature: undefined __thiscall FUN_0046af40(void * this, int param_1, int param_2)
 * body: 0046af40-0046af87
 */

void __thiscall FUN_0046af40(void *this,int param_1,int param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - *(int *)((int)this + 0x38);
  iVar2 = param_2 - *(int *)((int)this + 0x3c);
  *(int *)((int)this + 0x30) = iVar1;
  *(int *)((int)this + 0x34) = iVar2;
  if ((DAT_0080e99c == this) && (hdc = *(HDC *)(*(int *)((int)this + 0x40) + 0x18), hdc != (HDC)0x0)
     ) {
    MoveToEx(hdc,*(int *)((int)this + 0x28) + iVar1,*(int *)((int)this + 0x2c) + iVar2,(LPPOINT)0x0)
    ;
  }
  return;
}


