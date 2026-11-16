
/* ==== __close_lk @ 544627e0 ==== 
 * signature: undefined4 __cdecl __close_lk(uint param_1)
 * body: 544627e0-54462868
 * note: Library Function - Single Match  __close_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __close_lk
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl __close_lk(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    iVar1 = FUN_54462950(2);
    iVar2 = FUN_54462950(1);
    if (iVar1 != iVar2) goto LAB_5446280a;
  }
  else {
LAB_5446280a:
    hObject = (HANDLE)FUN_54462950(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_5446282a;
    }
  }
  DVar4 = 0;
LAB_5446282a:
  __free_osfhnd(param_1);
  if (DVar4 != 0) {
    __dosmaperr(DVar4);
    return 0xffffffff;
  }
  *(undefined1 *)
   (*(int *)((int)&DAT_5446ab30 + ((int)(param_1 & 0xffffffe7) >> 3)) + 4 + (param_1 & 0x1f) * 0x24)
       = 0;
  return 0;
}


