
/* ==== recovered_code_007e249d @ 007e249d ==== 
 * signature: undefined recovered_code_007e249d(void)
 * body: 007e249d-007e24a7
 * note: Analyst-recovered code range 007e249d-007e24a7; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e249d-007e24a7.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e249d-007e24a7; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e249d-007e24a7.asm; original instruction boundaries and
   adjacent control flow */

float10 __fastcall recovered_code_007e249d(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_00808e30;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


