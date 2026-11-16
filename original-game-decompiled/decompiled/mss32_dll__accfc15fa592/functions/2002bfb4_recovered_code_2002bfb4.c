
/* ==== recovered_code_2002bfb4 @ 2002bfb4 ==== 
 * signature: undefined recovered_code_2002bfb4(void)
 * body: 2002bfb4-2002bfca
 * note: Analyst-recovered code range 2002bfb4-2002bfca; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002bfb4-2002bfca.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002bfb4-2002bfca; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002bfb4-2002bfca.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 recovered_code_2002bfb4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_2002be09();
    return in_EAX;
  }
  FUN_2002be09();
  return in_EAX;
}


