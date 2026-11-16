
/* ==== DLLENTRYPOINT @ 1000:044c ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1000:044c-1000:04ad
 */

bool __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  
  iVar1 = FUN_1008_0008();
  if (iVar1 == 0) {
    MESSAGEBOX(0x1008,0x30,0x2e,0x1020,0x34,0x1020);
  }
  return iVar1 != 0;
}


