
/* ==== FUN_1040_05a5 @ 1040:05a5 ==== 
 * signature: undefined __cdecl16near FUN_1040_05a5(void)
 * body: 1040:05a5-1040:05ba
 */

undefined4 __cdecl16near FUN_1040_05a5(void)

{
  undefined1 *puVar1;
  int in_CX;
  int iVar2;
  undefined2 in_BX;
  undefined1 *unaff_SI;
  
  out(0x3c8,(char)in_BX);
  iVar2 = in_CX * 3;
  do {
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    in_BX = CONCAT11((char)((uint)in_BX >> 8),*puVar1);
    out(0x3c9,*puVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT22(0x3c9,in_BX);
}


