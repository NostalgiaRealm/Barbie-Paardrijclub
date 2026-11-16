
/* ==== FUN_004287df @ 004287df ==== 
 * signature: undefined4 __thiscall FUN_004287df(void * this, char * param_1, char * param_2, ulong param_3, int * param_4, int param_5, LPCSTR param_6, ulong param_7, void * param_8)
 * body: 004287df-0042887a
 */

undefined4 __thiscall
FUN_004287df(void *this,char *param_1,char *param_2,ulong param_3,int *param_4,int param_5,
            LPCSTR param_6,ulong param_7,void *param_8)

{
  AFX_MODULE_STATE *pAVar1;
  HWND__ *pHVar2;
  int iVar3;
  undefined4 uVar4;
  HMENU hMenu;
  
  hMenu = (HMENU)0x0;
  if (param_6 != (LPCSTR)0x0) {
    pAVar1 = AfxGetModuleState();
    hMenu = LoadMenuA(*(HINSTANCE *)(pAVar1 + 0xc),param_6);
    if (hMenu == (HMENU)0x0) {
      (**(code **)(*(int *)this + 0xac))();
      return 0;
    }
  }
  CString::operator=((CString *)((int)this + 0xac),param_2);
  if (param_5 == 0) {
    pHVar2 = (HWND__ *)0x0;
  }
  else {
    pHVar2 = *(HWND__ **)(param_5 + 0x1c);
  }
  iVar3 = CWnd::CreateEx(this,param_7,param_1,param_2,param_3,*param_4,param_4[1],
                         param_4[2] - *param_4,param_4[3] - param_4[1],pHVar2,hMenu,param_8);
  if (iVar3 == 0) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


