
/* ==== recovered_code_007e6938 @ 007e6938 ==== 
 * signature: undefined recovered_code_007e6938(void)
 * body: 007e6938-007e694e
 * note: Analyst-recovered code range 007e6938-007e694e; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e6938-007e694e.asm; explicit CRT alternate entry/return-bounded instruction block
 */

/* Analyst-recovered code range 007e6938-007e694e; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e6938-007e694e.asm; explicit CRT alternate
   entry/return-bounded instruction block */

undefined4 recovered_code_007e6938(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_007e6759();
    return in_EAX;
  }
  FUN_007e6759();
  return in_EAX;
}


