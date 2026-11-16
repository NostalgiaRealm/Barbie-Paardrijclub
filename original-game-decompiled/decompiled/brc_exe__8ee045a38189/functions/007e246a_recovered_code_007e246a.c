
/* ==== recovered_code_007e246a @ 007e246a ==== 
 * signature: undefined recovered_code_007e246a(void)
 * body: 007e246a-007e2483
 * note: Analyst-recovered code range 007e246a-007e2483; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e246a-007e2483.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e246a-007e2483; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e246a-007e2483.asm; original instruction boundaries and
   adjacent control flow */

float10 recovered_code_007e246a(void)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_00808e30;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


