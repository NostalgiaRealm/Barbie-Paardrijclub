
/* ==== recovered_code_2002bee8 @ 2002bee8 ==== 
 * signature: undefined recovered_code_2002bee8(void)
 * body: 2002bee8-2002befe
 * note: Analyst-recovered code range 2002bee8-2002befe; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002bee8-2002befe.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002bee8-2002befe; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002bee8-2002befe.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 recovered_code_2002bee8(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_2002bdf6();
    return in_EAX;
  }
  FUN_2002bdf6();
  return in_EAX;
}


