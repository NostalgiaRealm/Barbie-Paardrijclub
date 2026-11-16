
/* ==== FUN_2002bf1c @ 2002bf1c ==== 
 * signature: undefined4 __stdcall FUN_2002bf1c(uint param_1)
 * body: 2002bf1c-2002bf5f
 * note: Analyst-recovered code range 2002bf43-2002bf5f; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002bf43-2002bf5f.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002bf43-2002bf5f; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002bf43-2002bf5f.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 FUN_2002bf1c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_2002be09();
    return in_EAX;
  }
  FUN_2002be09();
  return in_EAX;
}


