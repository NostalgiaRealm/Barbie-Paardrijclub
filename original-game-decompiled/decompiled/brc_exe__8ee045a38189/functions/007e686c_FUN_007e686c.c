
/* ==== FUN_007e686c @ 007e686c ==== 
 * signature: undefined4 __stdcall FUN_007e686c(uint param_1)
 * body: 007e686c-007e68af
 * note: Analyst-recovered code range 007e6893-007e68b7; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e6893-007e68b7.asm; direct branch from named original function
 */

/* Analyst-recovered code range 007e6893-007e68b7; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e6893-007e68b7.asm; direct branch from named original
   function */

undefined4 FUN_007e686c(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_007e6759();
    return in_EAX;
  }
  FUN_007e6759();
  return in_EAX;
}


