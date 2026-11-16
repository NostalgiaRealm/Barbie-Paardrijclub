
/* ==== FUN_2002bf68 @ 2002bf68 ==== 
 * signature: undefined4 __stdcall FUN_2002bf68(undefined4 param_1, uint param_2)
 * body: 2002bf68-2002bfab
 * note: Analyst-recovered code range 2002bf8f-2002bfab; original bytes unchanged. Evidence: inventory/miles-repair-evidence/2002bf8f-2002bfab.asm; original instruction boundaries and function/alternate-entry flow
 */

/* Analyst-recovered code range 2002bf8f-2002bfab; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/2002bf8f-2002bfab.asm; original instruction boundaries and
   function/alternate-entry flow */

undefined4 FUN_2002bf68(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_2002be09();
    return in_EAX;
  }
  FUN_2002be09();
  return in_EAX;
}


