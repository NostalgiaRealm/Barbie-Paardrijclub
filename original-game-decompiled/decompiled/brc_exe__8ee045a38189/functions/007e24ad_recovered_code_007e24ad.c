
/* ==== recovered_code_007e24ad @ 007e24ad ==== 
 * signature: undefined recovered_code_007e24ad(void)
 * body: 007e24ad-007e24e1
 * note: Analyst-recovered code range 007e24ad-007e24e1; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e24ad-007e24e1.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e24ad-007e24e1; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e24ad-007e24e1.asm; original instruction boundaries and
   adjacent control flow */

float10 recovered_code_007e24ad(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = recovered_code_007e2581();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_00808dc0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_00808dc0;
    }
  }
  return fVar2;
}


