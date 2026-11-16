
/* ==== FUN_1040_008a @ 1040:008a ==== 
 * signature: undefined __cdecl16far FUN_1040_008a(void)
 * body: 1040:008a-1040:00af
 */

uint __cdecl16far FUN_1040_008a(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  
  uVar1 = GETPROFILEINT(unaff_CS,0xff9d,0x54,0x1058,0x48);
  if (uVar1 == 0xff9d) {
    uVar1 = (uint)(DAT_1060_08c2 == 0);
  }
  return uVar1;
}


