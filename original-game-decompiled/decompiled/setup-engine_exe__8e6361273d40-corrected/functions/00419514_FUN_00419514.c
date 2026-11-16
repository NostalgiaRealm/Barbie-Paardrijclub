
/* ==== FUN_00419514 @ 00419514 ==== 
 * signature: undefined __register FUN_00419514(void)
 * body: 00419514-00419532
 */

void FUN_00419514(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  DAT_0047e5c0 = 3 < ((ushort)DVar1 & 0xff);
  FUN_0041e1f4();
  FUN_0041940c();
  return;
}


