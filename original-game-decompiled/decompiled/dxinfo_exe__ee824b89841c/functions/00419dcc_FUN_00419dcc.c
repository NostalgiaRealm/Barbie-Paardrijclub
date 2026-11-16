
/* ==== FUN_00419dcc @ 00419dcc ==== 
 * signature: undefined __thiscall FUN_00419dcc(void * this, short param_1, HWND__ * param_2)
 * body: 00419dcc-00419df9
 */

void __thiscall FUN_00419dcc(void *this,short param_1,HWND__ *param_2)

{
  int iVar1;
  
  if (((param_1 == 1) || (param_1 == 2)) &&
     (iVar1 = CWnd::ReflectLastMsg(param_2,(long *)0x0), iVar1 != 0)) {
    return;
  }
  CWnd::Default(this);
  return;
}


