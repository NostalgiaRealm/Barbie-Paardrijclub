
/* ==== FUN_70043f90 @ 70043f90 ==== 
 * signature: LSTATUS __stdcall FUN_70043f90(void)
 * body: 70043f90-70044029
 */

LSTATUS FUN_70043f90(void)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  HKEY local_408;
  DWORD local_404;
  WCHAR local_400 [512];
  
  DVar3 = 0;
  iVar1 = FUN_70044a20((HKEY)0x80000002,u_Software_Microsoft_DirectPlay_Se_70067410,0,0x20019,
                       &local_408);
  if (iVar1 == 0) {
    do {
      local_404 = 0x200;
      LVar2 = FUN_70044c50(local_408,DVar3,local_400,&local_404);
      if (LVar2 == 0) {
        FUN_70043e40(local_408,local_400);
      }
      DVar3 = DVar3 + 1;
    } while (LVar2 != 0x103);
    LVar2 = RegCloseKey(local_408);
    return LVar2;
  }
  return -0x7fffbffb;
}


