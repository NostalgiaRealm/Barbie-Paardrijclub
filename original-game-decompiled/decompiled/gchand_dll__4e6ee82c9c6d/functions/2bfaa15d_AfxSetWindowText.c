
/* ==== AfxSetWindowText @ 2bfaa15d ==== 
 * signature: void __stdcall AfxSetWindowText(HWND__ * param_1, char * param_2)
 * body: 2bfaa15d-2bfaa1b5
 * note: Library Function - Single Match  void __stdcall AfxSetWindowText(struct HWND__ *,char const *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    void __stdcall AfxSetWindowText(struct HWND__ *,char const *)
   
   Library: Visual Studio 1998 Release */

void AfxSetWindowText(HWND__ *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CHAR local_104 [256];
  
  uVar1 = lstrlenA(param_2);
  if (((uVar1 < 0x101) && (uVar2 = GetWindowTextA(param_1,local_104,0x100), uVar2 == uVar1)) &&
     (iVar3 = lstrcmpA(local_104,param_2), iVar3 == 0)) {
    return;
  }
  SetWindowTextA(param_1,param_2);
  return;
}


