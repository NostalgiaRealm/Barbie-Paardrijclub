
/* ==== _IEGetProtectedModeCookie@20 @ 719517f0 ==== 
 * signature: int __stdcall _IEGetProtectedModeCookie@20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 719517f0-7195183c
 * note: Library Function - Single Match  _IEGetProtectedModeCookie@20  Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release
 */

/* Library Function - Single Match
    _IEGetProtectedModeCookie@20
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release */

int _IEGetProtectedModeCookie_20
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = -0x7fffbfff;
  iVar1 = (*(code *)0x2aa2)("shell32.dll");
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0x2a82)(iVar1,"SHGetFolderPathW");
    if (pcVar2 != (code *)0x0) {
      iVar3 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5);
    }
    (*(code *)0x2a94)(iVar1);
  }
  return iVar3;
}


