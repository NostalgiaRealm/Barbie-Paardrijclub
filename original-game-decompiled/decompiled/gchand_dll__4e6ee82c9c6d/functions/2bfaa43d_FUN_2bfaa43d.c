
/* ==== FUN_2bfaa43d @ 2bfaa43d ==== 
 * signature: int __thiscall FUN_2bfaa43d(void * this, int param_1)
 * body: 2bfaa43d-2bfaa47c
 */

int __thiscall FUN_2bfaa43d(void *this,int param_1)

{
  int iVar1;
  BOOL BVar2;
  
  iVar1 = 1;
  if (*(HDC *)((int)this + 8) != *(HDC *)((int)this + 4)) {
    iVar1 = RestoreDC(*(HDC *)((int)this + 4),param_1);
  }
  if (*(HDC *)((int)this + 8) != (HDC)0x0) {
    if ((iVar1 != 0) && (BVar2 = RestoreDC(*(HDC *)((int)this + 8),param_1), BVar2 != 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


