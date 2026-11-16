
/* ==== recovered_code_007e25b5 @ 007e25b5 ==== 
 * signature: undefined recovered_code_007e25b5(void)
 * body: 007e25b5-007e25e6
 * note: Analyst-recovered code range 007e25b5-007e25e6; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e25b5-007e25e6.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 007e25b5-007e25e6; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e25b5-007e25e6.asm; original instruction boundaries and
   adjacent control flow */

float10 recovered_code_007e25b5(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  double adStack_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x7e25c5;
  iVar1 = FUN_007e29ac(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       (double)in_ST0,adStack_78);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)adStack_78[0];
  }
  return (float10)adStack_78[0];
}


