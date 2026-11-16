
/* ==== DirectXSetupIsJapan @ 10002a40 ==== 
 * signature: bool __stdcall DirectXSetupIsJapan(void)
 * body: 10002a40-10002a52
 */

bool DirectXSetupIsJapan(void)

{
  LCID LVar1;
  
                    /* 0x2a40  6  DirectXSetupIsJapan */
  LVar1 = GetSystemDefaultLCID();
  return LVar1 == 0x411;
}


