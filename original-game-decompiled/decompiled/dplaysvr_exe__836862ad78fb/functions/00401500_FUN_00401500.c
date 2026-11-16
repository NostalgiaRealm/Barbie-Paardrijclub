
/* ==== FUN_00401500 @ 00401500 ==== 
 * signature: int __stdcall FUN_00401500(void)
 * body: 00401500-00401593
 */

int FUN_00401500(void)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD local_4;
  
  iVar1 = FUN_00401300();
  if (-1 < iVar1) {
    iVar1 = FUN_00401430();
    if (-1 < iVar1) {
      iVar1 = FUN_00401430();
      if (-1 < iVar1) {
        pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00401220,(LPVOID)0x0,0,&local_4);
        if (pvVar2 != (HANDLE)0x0) {
          DAT_00406160 = 1;
          return 0;
        }
        iVar1 = -0x7fffbffb;
      }
    }
    FUN_004014d0(&DAT_00405030);
    FUN_004014d0(&DAT_00405034);
  }
  return iVar1;
}


