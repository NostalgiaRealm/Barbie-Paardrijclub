
/* ==== FUN_0042a8eb @ 0042a8eb ==== 
 * signature: undefined __thiscall FUN_0042a8eb(void * this, ulong param_1, char * param_2, char * param_3, ulong param_4, int * param_5, int param_6, HMENU__ * param_7)
 * body: 0042a8eb-0042a960
 */

void __thiscall
FUN_0042a8eb(void *this,ulong param_1,char *param_2,char *param_3,ulong param_4,int *param_5,
            int param_6,HMENU__ *param_7)

{
  HCURSOR pHVar1;
  HWND__ *pHVar2;
  HBRUSH__ *pHVar3;
  HICON__ *pHVar4;
  
  CString::operator=((CString *)((int)this + 200),param_3);
  if (param_2 == (char *)0x0) {
    pHVar4 = (HICON__ *)0x0;
    pHVar3 = (HBRUSH__ *)0x0;
    pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    param_2 = AfxRegisterWndClass(8,pHVar1,pHVar3,pHVar4);
  }
  if (param_6 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    pHVar2 = *(HWND__ **)(param_6 + 0x1c);
  }
  CWnd::CreateEx(this,param_1,param_2,param_3,param_4,*param_5,param_5[1],param_5[2] - *param_5,
                 param_5[3] - param_5[1],pHVar2,param_7,(void *)0x0);
  return;
}


