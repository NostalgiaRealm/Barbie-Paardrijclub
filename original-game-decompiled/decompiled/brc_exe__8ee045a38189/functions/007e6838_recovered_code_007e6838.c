
/* ==== recovered_code_007e6838 @ 007e6838 ==== 
 * signature: undefined recovered_code_007e6838(void)
 * body: 007e6838-007e684e
 * note: Analyst-recovered code range 007e6838-007e684e; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e6838-007e684e.asm; explicit CRT alternate entry/return-bounded instruction block
 */

/* Analyst-recovered code range 007e6838-007e684e; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e6838-007e684e.asm; explicit CRT alternate
   entry/return-bounded instruction block */

undefined4 recovered_code_007e6838(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_007e6746();
    return in_EAX;
  }
  FUN_007e6746();
  return in_EAX;
}


