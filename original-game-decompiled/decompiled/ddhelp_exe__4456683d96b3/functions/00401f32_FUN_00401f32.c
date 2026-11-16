
/* ==== FUN_00401f32 @ 00401f32 ==== 
 * signature: undefined4 __stdcall FUN_00401f32(void)
 * body: 00401f32-00401f5e
 */

undefined4 FUN_00401f32(void)

{
  if ((DAT_00406114 == (HANDLE)0x0) &&
     (DAT_00406114 = HeapCreate(0,0x2000,0), DAT_00406114 == (HANDLE)0x0)) {
    return 0;
  }
  return 1;
}


