
/* ==== recovered_code_2002beb4 @ 2002beb4 ==== 
 * signature: undefined recovered_code_2002beb4(void)
 * body: 2002beb4-2002beca
 * note: Analyst-recovered code range 2002beb4-2002beca; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002beb4-2002beca.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002beb4-2002beca; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002beb4-2002beca.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 recovered_code_2002beb4(void)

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


