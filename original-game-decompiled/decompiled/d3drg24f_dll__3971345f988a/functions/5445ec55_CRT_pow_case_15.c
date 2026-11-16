
/* ==== CRT_pow_case_15 @ 5445ec55 ==== 
 * signature: undefined CRT_pow_case_15(void)
 * body: 5445ec55-5445ec86
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json; descriptor54467e6a slot15
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg24f_dll__3971345f988a/crt-descriptor-evidence.json;
   descriptor54467e6a slot15 */

float10 CRT_pow_case_15(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 in_stack_ffffff88;
  double *in_stack_ffffff8c;
  
  iVar1 = FUN_54460bc0(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       SUB84((double)in_ST0,0),(int)((ulonglong)(double)in_ST0 >> 0x20),
                       (undefined4 *)&stack0xffffff88,in_stack_ffffff88,in_stack_ffffff8c);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
  }
  return (float10)(double)CONCAT44(in_stack_ffffff8c,in_stack_ffffff88);
}


