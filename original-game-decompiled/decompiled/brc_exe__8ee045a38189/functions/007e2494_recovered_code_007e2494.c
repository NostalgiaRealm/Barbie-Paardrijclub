
/* ==== recovered_code_007e2494 @ 007e2494 ==== 
 * signature: undefined recovered_code_007e2494(void)
 * body: 007e2494-007e2498
 * note: Analyst-recovered code range 007e2494-007e2498; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e2494-007e2498.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e2494-007e2498; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e2494-007e2498.asm; original instruction boundaries and
   adjacent control flow */

unkbyte10 __fastcall recovered_code_007e2494(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_00808e30;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}


