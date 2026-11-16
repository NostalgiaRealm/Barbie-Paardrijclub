
/* ==== AfxDlgProc @ 00416a64 ==== 
 * signature: int __stdcall AfxDlgProc(HWND__ * param_1, uint param_2, uint param_3, long param_4)
 * body: 00416a64-00416aa0
 * note: Library Function - Single Match  int __stdcall AfxDlgProc(struct HWND__ *,unsigned int,unsigned int,long)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxDlgProc(struct HWND__ *,unsigned int,unsigned int,long)
   
   Library: Visual Studio 1998 Release */

int AfxDlgProc(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  CWnd *pCVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0x110) {
    pCVar1 = CWnd::FromHandlePermanent(param_1);
    piVar2 = FUN_0041d852(0x430a68,pCVar1);
    if (piVar2 == (int *)0x0) {
      iVar3 = 1;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0xc4))();
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


