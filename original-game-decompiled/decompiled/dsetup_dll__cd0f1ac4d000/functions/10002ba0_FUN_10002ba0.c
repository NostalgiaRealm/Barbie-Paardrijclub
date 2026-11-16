
/* ==== FUN_10002ba0 @ 10002ba0 ==== 
 * signature: bool __stdcall FUN_10002ba0(void)
 * body: 10002ba0-10002bc6
 */

bool FUN_10002ba0(void)

{
  int iVar1;
  
  iVar1 = GetKeyboardType(0);
  if (iVar1 != 7) {
    return false;
  }
  iVar1 = GetKeyboardType(1);
  return ((byte)((uint)iVar1 >> 8) & 0xd) == 0xd;
}


