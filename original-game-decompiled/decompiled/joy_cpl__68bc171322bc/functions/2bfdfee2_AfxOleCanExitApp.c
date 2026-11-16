
/* ==== AfxOleCanExitApp @ 2bfdfee2 ==== 
 * signature: int __stdcall AfxOleCanExitApp(void)
 * body: 2bfdfee2-2bfdfeef
 * note: Library Function - Single Match  int __stdcall AfxOleCanExitApp(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxOleCanExitApp(void)
   
   Library: Visual Studio 1998 Release */

int AfxOleCanExitApp(void)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d01();
  return (uint)(*(int *)(iVar1 + 0x2c) == 0);
}


