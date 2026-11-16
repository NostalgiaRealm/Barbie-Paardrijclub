
/* ==== CRT_pow_case_15 @ 52234c75 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 52234c75-52234ca6
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json; descriptor5223d00a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dhalf_dll__50c055fdc446/crt-descriptor-evidence.json;
   descriptor5223d00a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_522360b0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}


