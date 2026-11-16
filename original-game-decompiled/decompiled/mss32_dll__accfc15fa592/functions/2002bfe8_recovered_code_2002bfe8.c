
/* ==== recovered_code_2002bfe8 @ 2002bfe8 ==== 
 * signature: undefined recovered_code_2002bfe8(void)
 * body: 2002bfe8-2002bffe
 * note: Analyst-recovered code range 2002bfe8-2002bffe; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002bfe8-2002bffe.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002bfe8-2002bffe; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002bfe8-2002bffe.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 recovered_code_2002bfe8(void)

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


