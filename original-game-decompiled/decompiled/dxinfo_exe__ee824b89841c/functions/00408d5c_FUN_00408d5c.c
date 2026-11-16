
/* ==== FUN_00408d5c @ 00408d5c ==== 
 * signature: undefined __thiscall FUN_00408d5c(void * this, LPCSTR param_1, int param_2, LPRECT param_3, UINT param_4)
 * body: 00408d5c-00408d78
 */

void __thiscall FUN_00408d5c(void *this,LPCSTR param_1,int param_2,LPRECT param_3,UINT param_4)

{
  DrawTextA(*(HDC *)((int)this + 4),param_1,param_2,param_3,param_4);
  return;
}


