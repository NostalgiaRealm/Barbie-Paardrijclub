
/* ==== FUN_007e67b8 @ 007e67b8 ==== 
 * signature: undefined4 __stdcall FUN_007e67b8(undefined4 param_1, uint param_2)
 * body: 007e67b8-007e67fb
 * note: Analyst-recovered code range 007e67df-007e686b; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e67df-007e686b.asm; direct branch from named original function
 */

/* Analyst-recovered code range 007e67df-007e686b; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e67df-007e686b.asm; direct branch from named original
   function */

undefined4 FUN_007e67b8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_007e6746();
    return in_EAX;
  }
  FUN_007e6746();
  return in_EAX;
}


