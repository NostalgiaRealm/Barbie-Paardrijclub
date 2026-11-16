
/* ==== FUN_00427b5c @ 00427b5c ==== 
 * signature: long __thiscall FUN_00427b5c(void * this, undefined4 param_1, uint param_2)
 * body: 00427b5c-00427b76
 */

long __thiscall FUN_00427b5c(void *this,undefined4 param_1,uint param_2)

{
  long lVar1;
  
  if ((param_2 < 10) || (lVar1 = 3, 0x11 < param_2)) {
    lVar1 = CWnd::Default(this);
  }
  return lVar1;
}


